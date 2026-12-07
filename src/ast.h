#ifndef AST_H
#define AST_H

typedef enum {
  N_INT, N_VAR, N_BINOP, N_ASSIGN, N_VARDECL, N_IF, N_FOR,
  N_SWITCH, N_BREAK, N_CONTINUE, N_FALLTHROUGH, N_RETURN,
  N_CALL, N_BLOCK, N_EXPRSTMT, N_FUNC
} Kind;

typedef struct Node Node;
typedef struct Case Case;

struct Case {
  int val;            /* -1 = default */
  Node *body;
  Case *next;
};

struct Node {
  Kind k;
  int ival;           /* для N_INT и оператора в N_BINOP */
  char *sval;         /* имя переменной / функции */
  Node *left, *right; /* дети */
  Node *cond, *body, *els, *init, *post;
  Node *next;
  Case *cases;
};

Node *n_int(int v);
Node *n_var(const char *name);
Node *n_binop(int op, Node *l, Node *r);
Node *n_assign(const char *name, Node *e);
Node *n_vardecl(const char *name, Node *init);
Node *n_if(Node *c, Node *t, Node *e);
Node *n_for(Node *init, Node *c, Node *post, Node *body);
Node *n_switch(Node *sel, Case *cases);
Node *n_break(void);
Node *n_continue(void);
Node *n_fallthrough(void);
Node *n_return(Node *e);
Node *n_call(const char *name, Node *args);
Node *n_block(Node *stmts);
Node *n_expr(Node *e);
Node *n_func(const char *name, Node *params, Node *body);
Node *n_append(Node *list, Node *x);

Case *c_new(int v, Node *body);
Case *c_append(Case *list, Case *c);

extern Node *g_program;

#endif