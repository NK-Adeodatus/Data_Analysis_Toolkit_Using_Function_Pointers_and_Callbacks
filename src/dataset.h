#ifndef DATASET_H
#define DATASET_H

#include <stddef.h>

#define INITIAL_CAPACITY 10

typedef struct {
    double *values;
    size_t size;
    size_t capacity;
} Dataset;

/**
 * Initializes an empty dataset.
 */
void dataset_init(Dataset *ds);

/**
 * Adds a single value to the dataset, dynamically resizing if necessary.
 * Returns 1 on success, 0 on failure (e.g., memory allocation failed).
 */
int dataset_add(Dataset *ds, double value);

/**
 * Clears all values from the dataset, resetting size to 0. Capacity is retained.
 */
void dataset_clear(Dataset *ds);

/**
 * Frees the dynamically allocated memory and resets fields to 0.
 */
void dataset_free(Dataset *ds);

/**
 * Prints the dataset to stdout.
 */
void dataset_print(const Dataset *ds);

#endif // DATASET_H
