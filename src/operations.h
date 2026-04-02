#ifndef OPERATIONS_H
#define OPERATIONS_H

#include "dataset.h"

// Basic operations
void op_display(Dataset *ds);
void op_add_value(Dataset *ds);
void op_clear(Dataset *ds);

// Statistical operations
void op_sum_avg(Dataset *ds);
void op_min_max(Dataset *ds);

// Advanced operations using callbacks
void op_filter(Dataset *ds);
void op_transform(Dataset *ds);
void op_sort(Dataset *ds);
void op_search(Dataset *ds);

#endif // OPERATIONS_H
