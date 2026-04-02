#ifndef UTILS_H
#define UTILS_H

#include <stdbool.h>

/**
 * Prompts the user and safely reads an integer.
 * Clears the input buffer to prevent loop runaway.
 */
int read_int(const char *prompt);

/**
 * Prompts the user and safely reads a double.
 */
double read_double(const char *prompt);

/**
 * Utility to clear standard input buffer safely.
 */
void clear_input_buffer(void);

#endif // UTILS_H
