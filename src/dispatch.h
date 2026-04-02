#ifndef DISPATCH_H
#define DISPATCH_H

#include "dataset.h"

// Define a function pointer type for menu operations
typedef void (*OperationFn)(Dataset *ds);

// Structure coupling a display name with its function pointer
typedef struct {
    int id;
    const char *name;
    OperationFn fn;
} MenuItem;

/**
 * Main application loop that displays the menu and handles user selection
 * using the dispatch table.
 */
void dispatch_run(Dataset *ds);

#endif // DISPATCH_H
