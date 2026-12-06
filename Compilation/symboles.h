
#ifndef SYMBOL_TABLE_H
#define SYMBOL_TABLE_H

#include <stdbool.h>

#define MAX_SYMBOLS 100


// Represents one symbol
typedef struct {
    char name[50];
    char type[15];
} Symbol;

// Symbol table declarations
extern Symbol symbols[100];
extern int symbolCount;

// Function declarations
bool insertSymbol(const char *name, const char *type);
int lookupSymbol(const char *name);
void displaySymbolTable(void);

#endif
