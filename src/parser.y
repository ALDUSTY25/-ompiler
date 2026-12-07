%{
#include <stdio.h>
#include <stdlib.h>
#include "ast.h"
int yylex(void);
void yyerror(const char *s);
%}

%union {
  int ival;
  float fval;
  char *sval;
  Node *node;
  Case *cases;
}

%token <ival> NUMBER
%token <fval> FNUMBER
%token <sval> ID
%token FUNC VAR RETURN SWITCH CASE DEFAULT FALLTHROUGH
%token BREAK CONTINUE IF ELSE FOR INT FLOAT SEMI COLONEQ
%token EQ NE LE GE AND OR

%nonassoc LOWER_THAN_ELSE
%nonassoc ELSE
%left  OR
%left  AND
%nonassoc EQ NE
%nonassoc '<' LE '>' GE
%left  '+' '-'
%left  '*' '/'
%right UMINUS                       

%type <node> prog func_list func_def param_list param opt_ret
%type <node> block stmt_list stmt var_decl opt_simple simple
%type <node> expr arg_list
%type <cases> case_list case_clause

%%

prog:
    func_list { g_program = $1; }
  ;

func_list:
    func_def               { $$ = $1; }
  | func_list func_def    { $$ = n_append($1, $2); }
  ;

func_def:
    FUNC ID '(' param_list ')' opt_ret block
      { $$ = n_func($2, $4, $7); }
  ;

opt_ret:
    INT               { $$ = 0; }
  | FLOAT             { $$ = 0; }
  | /* empty */       { $$ = 0; }
  ;

param_list:
    /* empty */       { $$ = 0; }
  | param             { $$ = $1; }
  | param_list ',' param { $$ = n_append($1, $3); }
  ;

param:
    ID INT            { $$ = n_var($1); }
  ;

block:
    '{' stmt_list '}' { $$ = n_block($2); }
  ;

stmt_list:
    /* empty */       { $$ = 0; }
  | stmt_list stmt    { $$ = n_append($1, $2); }
  ;

stmt:
    var_decl SEMI                          { $$ = $1; }
  | ID '=' expr SEMI                       { $$ = n_assign($1, $3); }  /* ← новое */
  | expr SEMI                              { $$ = n_expr($1); }
  | RETURN expr SEMI                       { $$ = n_return($2); }
  | IF expr block %prec LOWER_THAN_ELSE    { $$ = n_if($2, $3, 0); }
  | IF expr block ELSE stmt                { $$ = n_if($2, $3, $5); }
  | FOR expr block                         { $$ = n_for(0, $2, 0, $3); }
  | FOR opt_simple SEMI expr SEMI opt_simple block
                                           { $$ = n_for($2, $4, $6, $7); }
  | FOR block                              { $$ = n_for(0, 0, 0, $2); }
  | SWITCH expr '{' case_list '}'          { $$ = n_switch($2, $4); }
  | BREAK SEMI                             { $$ = n_break(); }
  | CONTINUE SEMI                          { $$ = n_continue(); }
  | FALLTHROUGH SEMI                       { $$ = n_fallthrough(); }
  ;

case_list:
    /* empty */            { $$ = 0; }
  | case_list case_clause  { $$ = c_append($1, $2); }
  ;

case_clause:
    CASE NUMBER ':' stmt_list  { $$ = c_new($2, n_block($4)); }
  | DEFAULT ':' stmt_list      { $$ = c_new(-1, n_block($3)); }
  ;

var_decl:
    VAR ID INT             { $$ = n_vardecl($2, 0); }
  | VAR ID INT '=' expr    { $$ = n_vardecl($2, $5); }
  | VAR ID FLOAT           { $$ = n_vardecl($2, 0); }
  | VAR ID FLOAT '=' expr  { $$ = n_vardecl($2, $5); }
  | ID COLONEQ expr        { $$ = n_vardecl($1, $3); }
  ;

opt_simple:
    /* empty */       { $$ = 0; }
  | simple            { $$ = $1; }
  ;

simple:
    ID '=' expr            { $$ = n_assign($1, $3); }
  | ID COLONEQ expr        { $$ = n_vardecl($1, $3); }
  ;

expr:
    '-' expr %prec UMINUS { $$ = n_binop('-', n_int(0), $2); }
  | expr '+' expr    { $$ = n_binop('+', $1, $3); }
  | expr '-' expr    { $$ = n_binop('-', $1, $3); }
  | expr '*' expr    { $$ = n_binop('*', $1, $3); }
  | expr '/' expr    { $$ = n_binop('/', $1, $3); }
  | expr EQ expr     { $$ = n_binop(EQ, $1, $3); }
  | expr NE expr     { $$ = n_binop(NE, $1, $3); }
  | expr '<' expr    { $$ = n_binop('<', $1, $3); }
  | expr '>' expr    { $$ = n_binop('>', $1, $3); }    
  | expr LE expr     { $$ = n_binop(LE, $1, $3); }
  | expr GE expr     { $$ = n_binop(GE, $1, $3); }     
  | expr AND expr    { $$ = n_binop(AND, $1, $3); }
  | expr OR expr     { $$ = n_binop(OR, $1, $3); }
  | '(' expr ')'     { $$ = $2; }
  | ID               { $$ = n_var($1); }
  | NUMBER           { $$ = n_int($1); }
  | ID '(' arg_list ')' { $$ = n_call($1, $3); }
  ;

arg_list:
    /* empty */          { $$ = 0; }
  | expr                 { $$ = $1; }
  | arg_list ',' expr    { $$ = n_append($1, $3); }
  ;
%%

void yyerror(const char *s) {
  fprintf(stderr, "Parse error: %s\n", s);
}