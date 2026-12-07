#include "ast.h"
#include <stdio.h>

extern int yyparse(void);
extern FILE *yyin;
extern Node *g_program;
void sema_check(Node *p);
void gen_program(Node *p);

int main(int argc, char **argv) {
  if (argc < 2) { fprintf(stderr, "usage: %s file.lang\n", argv[0]); return 1; }
  yyin = fopen(argv[1], "r");
  if (!yyin) { perror("fopen"); return 1; }
  if (yyparse() != 0) { fprintf(stderr, "Parse failed\n"); return 1; }
  fclose(yyin);
  sema_check(g_program);
  gen_program(g_program);
  return 0;
}