#include "fileio.h"
#include <stdio.h>
#include <stdlib.h>

void fileio_load(Dataset *ds) {
    if (!ds) return;

    char filename[256];
    printf("Enter filename to load from (e.g., data/sample.txt): ");
    if (scanf("%255s", filename) != 1) {
        printf("Error reading filename.\n");
        return;
    }
    // Clear buffer after scanf
    int c;
    while ((c = getchar()) != '\n' && c != EOF);

    FILE *file = fopen(filename, "r");
    if (!file) {
        perror("Error opening file for reading");
        return;
    }

    // Optionally clear existing before loading
    dataset_clear(ds);

    double val;
    int count = 0;
    while (fscanf(file, "%lf", &val) == 1) {
        if (dataset_add(ds, val)) {
            count++;
        }
    }

    fclose(file);
    printf("Successfully loaded %d values from %s.\n", count, filename);
}

void fileio_save(Dataset *ds) {
    if (!ds || ds->size == 0) {
        printf("Warning: Dataset is empty, nothing to save.\n");
        return;
    }

    char filename[256];
    printf("Enter filename to save to: ");
    if (scanf("%255s", filename) != 1) {
        printf("Error reading filename.\n");
        return;
    }
    // Clear buffer
    int c;
    while ((c = getchar()) != '\n' && c != EOF);

    FILE *file = fopen(filename, "w");
    if (!file) {
        perror("Error opening file for writing");
        return;
    }

    for (size_t i = 0; i < ds->size; i++) {
        fprintf(file, "%.6f\n", ds->values[i]);
    }

    fclose(file);
    printf("Successfully saved %zu values to %s.\n", ds->size, filename);
}
