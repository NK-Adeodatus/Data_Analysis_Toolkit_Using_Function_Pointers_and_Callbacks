#include "dataset.h"
#include <stdio.h>
#include <stdlib.h>

void dataset_init(Dataset *ds) {
    if (!ds) return;
    ds->size = 0;
    ds->capacity = INITIAL_CAPACITY;
    ds->values = (double *)malloc(ds->capacity * sizeof(double));
    if (!ds->values) {
        fprintf(stderr, "Error: Memory allocation failed during initialization.\n");
        ds->capacity = 0;
    }
}

int dataset_add(Dataset *ds, double value) {
    if (!ds || !ds->values) return 0;

    if (ds->size >= ds->capacity) {
        // Expand dataset
        size_t new_capacity = ds->capacity * 2;
        double *new_values = (double *)realloc(ds->values, new_capacity * sizeof(double));
        if (!new_values) {
            fprintf(stderr, "Error: Memory reallocation failed. Cannot add value.\n");
            return 0; // Addition failed, old memory remains intact
        }
        ds->values = new_values;
        ds->capacity = new_capacity;
    }

    ds->values[ds->size++] = value;
    return 1;
}

void dataset_clear(Dataset *ds) {
    if (ds) {
        ds->size = 0;
    }
}

void dataset_free(Dataset *ds) {
    if (ds && ds->values) {
        free(ds->values);
        ds->values = NULL;
    }
    if (ds) {
        ds->size = 0;
        ds->capacity = 0;
    }
}

void dataset_print(const Dataset *ds) {
    if (!ds || ds->size == 0) {
        printf("Dataset is empty.\n");
        return;
    }
    printf("Dataset (%zu elements):\n", ds->size);
    printf("[ ");
    for (size_t i = 0; i < ds->size; i++) {
        printf("%.2f", ds->values[i]);
        if (i < ds->size - 1) {
            printf(", ");
        }
    }
    printf(" ]\n");
}
