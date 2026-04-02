#include "dataset.h"
#include "dispatch.h"
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    Dataset ds;
    
    // 1. Initialize dataset
    dataset_init(&ds);

    // 2. Pass control to the dynamic dispatcher menu loop
    dispatch_run(&ds);

    // 3. Clean up dynamic memory
    dataset_free(&ds);

    return 0;
}
