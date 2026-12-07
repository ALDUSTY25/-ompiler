#include "ast.h"
#include <stdlib.h>
#include <string.h>

Node *g_program = 0;

static Node *nn(Kind k) { Node *n = calloc(1, sizeof(Node)); n->k = k; return n; }

Node *n_int(int v)                { Node *n = nn(N_INT); n->ival = v; return n; }
Node *n_var(const char *s)        { Node *n = nn(N_VAR); n->sval = strdup(s); return n; }
Node *n_binop(int op, Node *l, Node *r)
{
  Node *n = nn(N_BINOP);
  n->ival = op;   /* ival уже int, теперь корректно */
  n->left = l;
  n->right = r;
  return n;
}
Node *n_assign(const char *s, Node *e)
                                  { Node *n = nn(N_ASSIGN); n->sval = strdup(s); n->left = e; return n; }
Node *n_vardecl(const char *s, Node *e)
                                  { Node *n = nn(N_VARDECL); n->sval = strdup(s); n->left = e; return n; }
Node *n_if(Node *c, Node *t, Node *e)
                                  { Node *n = nn(N_IF); n->cond = c; n->body = t; n->els = e; return n; }
Node *n_for(Node *i, Node *c, Node *p, Node *b)
                                  { Node *n = nn(N_FOR); n->init = i; n->cond = c; n->post = p; n->body = b; return n; }
Node *n_switch(Node *s, Case *c)  { Node *n = nn(N_SWITCH); n->cond = s; n->cases = c; return n; }
Node *n_break(void)               { return nn(N_BREAK); }
Node *n_continue(void)            { return nn(N_CONTINUE); }
Node *n_fallthrough(void)         { return nn(N_FALLTHROUGH); }
Node *n_return(Node *e)           { Node *n = nn(N_RETURN); n->left = e; return n; }
Node *n_call(const char *s, Node *a)
                                  { Node *n = nn(N_CALL); n->sval = strdup(s); n->left = a; return n; }
Node *n_block(Node *s)            { Node *n = nn(N_BLOCK); n->left = s; return n; }
Node *n_expr(Node *e)             { Node *n = nn(N_EXPRSTMT); n->left = e; return n; }
Node *n_func(const char *s, Node *p, Node *b)
                                  { Node *n = nn(N_FUNC); n->sval = strdup(s); n->left = p; n->right = b; return n; }

Node *n_append(Node *l, Node *x) {
  if (!l) return x;
  Node *t = l; while (t->next) t = t->next;
  t->next = x; return l;
}

Case *c_new(int v, Node *body) {
  Case *c = calloc(1, sizeof(Case));
  c->val = v; c->body = body; return c;
}

Case *c_append(Case *l, Case *x) {
  if (!l) return x;
  Case *t = l; while (t->next) t = t->next;
  t->next = x; return l;
}