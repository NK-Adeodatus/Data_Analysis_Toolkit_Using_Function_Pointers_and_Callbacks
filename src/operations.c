#include "operations.h"
#include "callbacks.h"
#include "utils.h"
#include <stdio.h>
#include <stdlib.h>

void op_display(Dataset *ds) {
    dataset_print(ds);
}

void op_add_value(Dataset *ds) {
    double val = read_double("Enter numeric value to add: ");
    if (dataset_add(ds, val)) {
        printf("Successfully added %.2f to dataset.\n", val);
    }
}

void op_clear(Dataset *ds) {
    dataset_clear(ds);
    printf("Dataset cleared.\n");
}

void op_sum_avg(Dataset *ds) {
    if (!ds || ds->size == 0) {
        printf("Error: Dataset is empty.\n");
        return;
    }
    double sum = 0.0;
    for (size_t i = 0; i < ds->size; i++) {
        sum += ds->values[i];
    }
    printf("Sum:     %.4f\n", sum);
    printf("Average: %.4f\n", sum / ds->size);
}

void op_min_max(Dataset *ds) {
    if (!ds || ds->size == 0) {
        printf("Error: Dataset is empty.\n");
        return;
    }
    double min = ds->values[0];
    double max = ds->values[0];
    for (size_t i = 1; i < ds->size; i++) {
        if (ds->values[i] < min) min = ds->values[i];
        if (ds->values[i] > max) max = ds->values[i];
    }
    printf("Minimum: %.4f\n", min);
    printf("Maximum: %.4f\n", max);
}

void op_filter(Dataset *ds) {
    if (!ds || ds->size == 0) {
        printf("Error: Dataset is empty.\n");
        return;
    }

    printf("\n--- Filter Options ---\n");
    printf("1. Greater than threshold\n");
    printf("2. Less than threshold\n");
    printf("3. Equal to value\n");
    int choice = read_int("Select filter operation (1-3): ");

    Predicate p = NULL;
    switch (choice) {
        case 1: p = filter_greater_than; break;
        case 2: p = filter_less_than; break;
        case 3: p = filter_equal_to; break;
        default:
            printf("Invalid filter choice.\n");
            return;
    }

    double arg = read_double("Enter threshold value: ");

    printf("Filtered values:\n[ ");
    int count = 0;
    for (size_t i = 0; i < ds->size; i++) {
        if (p(ds->values[i], arg)) {
            printf("%.2f ", ds->values[i]);
            count++;
        }
    }
    if (count == 0) printf("(none)");
    printf("]\nTotal matching: %d\n", count);
}

void op_transform(Dataset *ds) {
    if (!ds || ds->size == 0) {
        printf("Error: Dataset is empty.\n");
        return;
    }

    printf("\n--- Transform Options ---\n");
    printf("1. Scale (multiply) all values\n");
    printf("2. Shift (add) all values\n");
    int choice = read_int("Select transform operation (1-2): ");

    Transform t = NULL;
    switch (choice) {
        case 1: t = transform_scale; break;
        case 2: t = transform_shift; break;
        default:
            printf("Invalid transform choice.\n");
            return;
    }

    double arg = read_double("Enter transformation argument: ");

    for (size_t i = 0; i < ds->size; i++) {
        ds->values[i] = t(ds->values[i], arg);
    }
    printf("Transformation applied to all elements.\n");
}

void op_sort(Dataset *ds) {
    if (!ds || ds->size == 0) {
        printf("Error: Dataset is empty.\n");
        return;
    }

    printf("\n--- Sort Options ---\n");
    printf("1. Ascending\n");
    printf("2. Descending\n");
    int choice = read_int("Select sort order (1-2): ");

    Comparator comp = NULL;
    switch (choice) {
        case 1: comp = compare_asc; break;
        case 2: comp = compare_desc; break;
        default:
            printf("Invalid sort choice.\n");
            return;
    }

    qsort(ds->values, ds->size, sizeof(double), comp);
    printf("Dataset sorted successfully.\n");
}

void op_search(Dataset *ds) {
    if (!ds || ds->size == 0) {
        printf("Error: Dataset is empty.\n");
        return;
    }

    double target = read_double("Enter value to search for: ");
    int found = 0;
    printf("Found at indices: ");
    for (size_t i = 0; i < ds->size; i++) {
        // Safe equality check for demonstration; in prod we'd use epsilon.
        if (ds->values[i] == target) {
            printf("%zu ", i);
            found++;
        }
    }
    if (found == 0) {
        printf("Not found.");
    }
    printf("\nTotal occurrences: %d\n", found);
}
