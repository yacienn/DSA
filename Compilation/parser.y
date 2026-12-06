
%{
#include <stdio.h>
#include <stdlib.h>
#include "symbol.h"

int yylex(void);
void yyerror(const char *s);

extern int nb_ligne;
%}

%union {
    char *str;
}

%token <str> IDENTIFIER IDF CST
%token CONSTENT EQUAL PVG

%destructor { free($$); } <str>

%%

program:
      declaration
    | program declaration
    ;

declaration:
      IDENTIFIER IDF EQUAL CST PVG
      {DSA
DSA

          if (insertSymbol($1, $2, false))
              printf("Variable declaration correct!\n");

          free($1);
          free($2);
          free($4); 
          
      }
    | CONSTENT IDENTIFIER IDF EQUAL CST PVG
      {
          if (insertSymbol($2, $3, true))
              printf("Constant declaration correct!\n");

          free($2);
          free($3);
          free($5);
      }
    ;

%%

void yyerror(const char *s)
{
    printf("Syntax error at line %d: %s\n", nb_ligne, s);
}

int main(void)
{
    printf("Enter your code :\n");

    yyparse();

    displaySymbolTable();

    return 0;
}
