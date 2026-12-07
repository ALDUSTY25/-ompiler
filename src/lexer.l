%{
#include <stdlib.h>
#include <string.h>
#include "ast.h"
#include "parser.tab.h"
static int last_token = 0;
%}
%option noyywrap
%option yylineno
%option noinput
%option nounput

%%
"func"        { last_token=FUNC;        return FUNC; }
"var"         { last_token=VAR;         return VAR; }
"return"      { last_token=RETURN;      return RETURN; }
"switch"      { last_token=SWITCH;      return SWITCH; }
"case"        { last_token=CASE;        return CASE; }
"default"     { last_token=DEFAULT;     return DEFAULT; }
"fallthrough" { last_token=FALLTHROUGH; return FALLTHROUGH; }
"break"       { last_token=BREAK;       return BREAK; }
"continue"    { last_token=CONTINUE;    return CONTINUE; }
"if"          { last_token=IF;          return IF; }
"else"        { last_token=ELSE;        return ELSE; }
"for"         { last_token=FOR;         return FOR; }
"int"         { last_token=INT;         return INT; }
"float"       { last_token=FLOAT;       return FLOAT; }
":="          { last_token=COLONEQ;     return COLONEQ; }
"=="          { last_token='='; return EQ; }
"!="          { last_token='='; return NE; }
"<="          { last_token='<'; return LE; }
">="          { last_token='>'; return GE; }
"&&"          { last_token='&'; return AND; }
"||"          { last_token='|'; return OR; }
[0-9]+        { last_token=NUMBER;  yylval.ival=atoi(yytext);  return NUMBER; }
[0-9]+\.[0-9]+ { last_token=FNUMBER; yylval.fval=atof(yytext); return FNUMBER; }
[a-zA-Z_][a-zA-Z0-9_]* { last_token=ID; yylval.sval=strdup(yytext); return ID; }
[ \t]+        { /* skip */ }
"\n" {
    if (last_token!='{' && last_token!='(' && last_token!=',' &&
        last_token!='=' && last_token!=RETURN && last_token!=IF &&
        last_token!=FOR && last_token!=SWITCH && last_token!=CASE &&
        last_token!=DEFAULT && last_token!=COLONEQ && last_token!=';' &&
        last_token!='}' && last_token!=':') {          /* ← добавили '}' и ':' */
        last_token=';'; return SEMI;
    }
}
";" { last_token=';'; return SEMI; }
.             { last_token=yytext[0]; return yytext[0]; }
%%