#ifndef CALLBACKS_H
#define CALLBACKS_H

// Callback function signatures
typedef int (*Predicate)(double value, double arg);
typedef double (*Transform)(double value, double arg);
typedef int (*Comparator)(const void *a, const void *b);

// Filter Predicates
int filter_greater_than(double value, double arg);
int filter_less_than(double value, double arg);
int filter_equal_to(double value, double arg);

// Transformation Functions
double transform_scale(double value, double arg);
double transform_shift(double value, double arg);

// Comparators for sorting
int compare_asc(const void *a, const void *b);
int compare_desc(const void *a, const void *b);

#endif // CALLBACKS_H
