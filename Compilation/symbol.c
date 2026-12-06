
#include <stdio.h>
#include <string.h>
#include "symboles.h"

// Actual Symbol Table
Symbol symbols[MAX_SYMBOLS];

// Number of currently inserted symbols
int symbolCount = 0;

// Search for a symbol by name
// Returns its index if found, otherwise -1
int lookupSymbol(const char *name)
{
    for (int i = 0; i < symbolCount; i++)
    {
        if (strcmp(symbols[i].name, name) == 0)
        {
            return i;
        }
    }

    return -1;
}

// Insert a new symbol
// Returns true if successful, false otherwise
bool insertSymbol(const char *name, const char *type)
{
    // Check arguments and their lengths
    if (name == NULL || type == NULL ||
        strlen(name) >= MAX_NAME_LENGTH ||
        strlen(type) >= MAX_TYPE_LENGTH)
    {
        printf("Error: Invalid symbol name or type\n");
        return false;
    }

    // Check if symbol already exists
    if (lookupSymbol(name) != -1)
    {
        printf("Semantic Error: Variable '%s' already declared\n", name);
        return false;
    }

    // Check if table is full
    if (symbolCount >= MAX_SYMBOLS)
    {
        printf("Error: Symbol table is full\n");
        return false;
    }

    // Insert symbol into the array
    //extract the name and type 
    strcpy(symbols[symbolCount].name, name);
    strcpy(symbols[symbolCount].type, type);

    // Update number of symbols
    symbolCount++;

    return true;
}

// Display all symbols
void displaySymbolTable(void)
{
    printf("\n========== SYMBOL TABLE ==========\n");

    printf("%-10s %-20s %-15s\n",
           "Index", "Name", "Type");

    printf("----------------------------------\n");

    for (int i = 0; i < symbolCount; i++)
    {
        printf("%-10d %-20s %-15s\n",
               i,
               symbols[i].name,
               symbols[i].type);
    }

    printf("==================================\n");
    printf("Total symbols: %d\n\n", symbolCount);
}
