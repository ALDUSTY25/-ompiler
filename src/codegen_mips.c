#include "ast.h"
#include "parser.tab.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static FILE *out;
static int label_counter = 0;
static int cur_func_ret = -1;

/* Таблица переменных: имя -> смещение от $fp */
static struct { char name[64]; int off; } vars[128];
static int nvars = 0, var_bytes = 0;

static int get_var_off(const char *name) {
  for (int i = 0; i < nvars; i++)
    if (!strcmp(vars[i].name, name)) return vars[i].off;
  strncpy(vars[nvars].name, name, 63);
  var_bytes += 4;
  vars[nvars].off = var_bytes;
  return vars[nvars++].off;
}

static int new_label(void) { return label_counter++; }

/* Стек целей break / continue (для switch и for) */
static int break_stack[16],  break_top = 0;
static int cont_stack[16],   cont_top  = 0;

/* Пул временных регистров для дерева выражений */
static const char *tregs[] = {"$t0","$t1","$t2","$t3","$t4","$t5","$t6","$t7"};
static int reg_next = 0;

static const char *alloc_reg(void) { return tregs[reg_next++ % 8]; }
static void free_reg(void)         { reg_next--; }

static void gen_expr(Node *e, const char *dst);
static void gen_stmt(Node *s);

/* --- выражения --- */
static void gen_expr(Node *e, const char *dst) {
  if (!e) return;

  if (e->k == N_INT) {
    fprintf(out, "  li %s, %d\n", dst, e->ival);
    return;
  }
  if (e->k == N_VAR) {
    int off = get_var_off(e->sval);
    fprintf(out, "  lw %s, -%d($fp)\n", dst, off);
    return;
  }
  if (e->k == N_BINOP) {
    const char *l = alloc_reg();
    const char *r = alloc_reg();
    gen_expr(e->left,  l);
    gen_expr(e->right, r);
    switch (e->ival) {
      case '+': fprintf(out, "  add %s, %s, %s\n", dst, l, r); break;
      case '-': fprintf(out, "  sub %s, %s, %s\n", dst, l, r); break;
      case '*': fprintf(out, "  mul %s, %s, %s\n", dst, l, r); break;
      case '/': fprintf(out, "  div %s, %s, %s\n", dst, l, r); break;
      case EQ:  fprintf(out, "  sub %s, %s, %s\n  seq %s, %s, $zero\n",
                  dst, l, r, dst, dst); break;
      case NE:  fprintf(out, "  sub %s, %s, %s\n  sne %s, %s, $zero\n",
                  dst, l, r, dst, dst); break;
      case '<': fprintf(out, "  slt %s, %s, %s\n", dst, l, r); break;
      case '>': fprintf(out, "  slt %s, %s, %s\n", dst, r, l); break;   
      case LE:  fprintf(out, "  slt %s, %s, %s\n  xori %s, %s, 1\n",
                        dst, r, l, dst, dst); break;                    
      case GE:  fprintf(out, "  slt %s, %s, %s\n  xori %s, %s, 1\n",
                        dst, l, r, dst, dst); break;                    
      case AND: fprintf(out, "  and %s, %s, %s\n  sne %s, %s, $zero\n",
                        dst, l, r, dst, dst); break;
      case OR:  fprintf(out, "  or %s, %s, %s\n  sne %s, %s, $zero\n",
                  dst, l, r, dst, dst); break;
    }
    free_reg(); free_reg();
    return;
  }
  if (e->k == N_CALL) {
    Node *a = e->left;
    int argc = 0;
    while (a && argc < 4) {
      gen_expr(a, argc == 0 ? "$a0" : argc == 1 ? "$a1" : argc == 2 ? "$a2" : "$a3");
      a = a->next; argc++;
    }
    const char *call_name = strcmp(e->sval, "main") ? e->sval : "student_main";
    fprintf(out, "  jal %s\n", call_name);
    if (strcmp(dst, "$v0")) fprintf(out, "  move %s, $v0\n", dst);
    return;
  }
}

/* --- операторы --- */
static void gen_stmt(Node *s) {
  if (!s) return;

  if (s->k == N_BLOCK) {
    for (Node *c = s->left; c; c = c->next) gen_stmt(c);
    return;
  }
  if (s->k == N_EXPRSTMT) {
    /* x = 5 -> N_ASSIGN; classify(2) -> N_CALL */
    gen_stmt(s->left);
    return;
  }
  if (s->k == N_VARDECL) {
    int off = get_var_off(s->sval);
    if (s->left) {
      gen_expr(s->left, "$t7");
      fprintf(out, "  sw $t7, -%d($fp)\n", off);
    }
    return;
  }
  if (s->k == N_ASSIGN) {
    gen_expr(s->left, "$t7");
    int off = get_var_off(s->sval);
    fprintf(out, "  sw $t7, -%d($fp)\n", off);
    return;
  }
  if (s->k == N_RETURN) {
    gen_expr(s->left, "$v0");
    fprintf(out, "  j L%d\n", cur_func_ret);
    return;
  }
  if (s->k == N_IF) {
    int lelse = new_label(), lend = new_label();
    gen_expr(s->cond, "$t7");
    fprintf(out, "  beq $t7, $zero, L%d\n", lelse);
    gen_stmt(s->body);
    fprintf(out, "  j L%d\nL%d:\n", lend, lelse);
    if (s->els) gen_stmt(s->els);
    fprintf(out, "L%d:\n", lend);
    return;
  }
  if (s->k == N_FOR) {
    int lstart = new_label(), lpost = new_label(), lend = new_label();
    if (s->init) gen_stmt(s->init);
    fprintf(out, "L%d:\n", lstart);
    if (s->cond) {
        gen_expr(s->cond, "$t7");
        fprintf(out, "  beq $t7, $zero, L%d\n", lend);
    }
    cont_stack[cont_top++] = lpost;       /* ← continue идёт на post */
    break_stack[break_top++] = lend;
    gen_stmt(s->body);
    cont_top--; break_top--;
    fprintf(out, "L%d:\n", lpost);        /* ← метка post */
    if (s->post) gen_stmt(s->post);
    fprintf(out, "  j L%d\nL%d:\n", lstart, lend);
    return;
}
  if (s->k == N_SWITCH) {
    int lend = new_label();

    /* Собрать метки для каждого case */
    int ncases = 0;
    Case *cs[64];
    int labels[64];
    for (Case *c = s->cases; c; c = c->next) { cs[ncases] = c; labels[ncases] = new_label(); ncases++; }

    gen_expr(s->cond, "$t7");

    int def_idx = -1;
    for (int i = 0; i < ncases; i++) {
      if (cs[i]->val < 0) { def_idx = i; continue; }
      fprintf(out, "  li $t0, %d\n  beq $t7, $t0, L%d\n", cs[i]->val, labels[i]);
    }
    if (def_idx >= 0) fprintf(out, "  j L%d\n", labels[def_idx]);
    else              fprintf(out, "  j L%d\n", lend);

    break_stack[break_top++] = lend;
    for (int i = 0; i < ncases; i++) {
      fprintf(out, "L%d:\n", labels[i]);
      gen_stmt(cs[i]->body);

      /* Ключевое отличие Go-style: неявный break,
         если тело не заканчивается fallthrough */
      int has_ft = 0;
      if (cs[i]->body && cs[i]->body->k == N_BLOCK) {
        Node *last = cs[i]->body->left;
        if (last) { while (last->next) last = last->next; }
        if (last && last->k == N_FALLTHROUGH) has_ft = 1;
      }
      if (!has_ft) fprintf(out, "  j L%d\n", lend);
    }
    break_top--;

    fprintf(out, "L%d:\n", lend);
    return;
  }
  if (s->k == N_CALL) {
    gen_expr(s, "$v0");
    return;
}
  if (s->k == N_BREAK) {
    if (break_top > 0) fprintf(out, "  j L%d\n", break_stack[break_top-1]);
    return;
  }
  if (s->k == N_CONTINUE) {
    if (cont_top > 0) fprintf(out, "  j L%d\n", cont_stack[cont_top-1]);
    return;
  }
  if (s->k == N_FALLTHROUGH) {
    /* ничего не генерируем — fallthrough обрабатывается в N_SWITCH */
    return;
  }
}

/* --- функции --- */
void gen_program(Node *prog) {
  out = stdout;
  fprintf(out, "  .option pic0\n");
  fprintf(out, "  .text\n");

  for (Node *f = prog; f; f = f->next) {
    nvars = 0; var_bytes = 0; reg_next = 0;
    cur_func_ret = new_label();

    const char *fname = strcmp(f->sval, "main") ? f->sval : "student_main";

    fprintf(out, "  .globl %s\n%s:\n", fname, fname);
    fprintf(out, "  addi $sp, $sp, -8\n");
    fprintf(out, "  sw $ra, 4($sp)\n");
    fprintf(out, "  sw $fp, 0($sp)\n");
    fprintf(out, "  move $fp, $sp\n");
    fprintf(out, "  addi $sp, $sp, -512\n");

    Node *p = f->left;
    int ai = 0;
    for (; p && ai < 4; p = p->next, ai++) {
      int off = get_var_off(p->sval);
      fprintf(out, "  sw $a%d, -%d($fp)\n", ai, off);
    }

    gen_stmt(f->right);

    fprintf(out, "L%d:\n", cur_func_ret);
    fprintf(out, "  move $sp, $fp\n");
    fprintf(out, "  lw $fp, 0($sp)\n");
    fprintf(out, "  lw $ra, 4($sp)\n");
    fprintf(out, "  addi $sp, $sp, 8\n");
    fprintf(out, "  jr $ra\n");
  }
}