
%{
#include <stdio.h>

int yylex(void);
void yyerror(const char *s);

extern int nb_ligne;
%}

%token IDENTIFIER IDF CST EQUAL PVG

%%

program:
      declaration
      | program declaration
    ;
declaration:
      IDENTIFIER IDF EQUAL CST PVG
      {   
          insertSymbol($1, $2);
          printf("Declaration correct!\n");
      }
    ;

%%

void yyerror(const char *s)
{
    printf("Syntax error at line %d: %s\n", nb_ligne, s);
}

int main(void)
{
    printf("Enter your code:\n");
    yyparse();
    yywrap();
    return 0;
}
