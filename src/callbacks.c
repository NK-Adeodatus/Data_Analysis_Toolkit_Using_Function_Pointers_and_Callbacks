#include "callbacks.h"

// --- Filters ---
int filter_greater_than(double value, double arg) {
    return value > arg;
}

int filter_less_than(double value, double arg) {
    return value < arg;
}

int filter_equal_to(double value, double arg) {
    // Basic exact match for doubles (fine for this usecase, or could use epsilon)
    return value == arg;
}


// --- Transformers ---
double transform_scale(double value, double arg) {
    return value * arg;
}

double transform_shift(double value, double arg) {
    return value + arg;
}


// --- Comparators ---
int compare_asc(const void *a, const void *b) {
    double arg1 = *(const double*)a;
    double arg2 = *(const double*)b;
    if (arg1 < arg2) return -1;
    if (arg1 > arg2) return 1;
    return 0;
}

int compare_desc(const void *a, const void *b) {
    double arg1 = *(const double*)a;
    double arg2 = *(const double*)b;
    if (arg1 > arg2) return -1;
    if (arg1 < arg2) return 1;
    return 0;
}
