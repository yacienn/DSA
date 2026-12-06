
#ifndef SYMBOL_TABLE_H
#define SYMBOL_TABLE_H

#include <stdbool.h>

#define MAX_SYMBOLS 100
#define MAX_NAME_LENGTH 50
#define MAX_TYPE_LENGTH 20

// Represents one symbol
typedef struct {
    char name[MAX_NAME_LENGTH];
    char type[MAX_TYPE_LENGTH];
} Symbol;

// Symbol table declarations
extern Symbol symbols[MAX_SYMBOLS];
extern int symbolCount;

// Function declarations
bool insertSymbol(const char *type, const char *name);
int lookupSymbol(const char *name);
void displaySymbolTable(void);

#endif
