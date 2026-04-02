#ifndef FILEIO_H
#define FILEIO_H

#include "dataset.h"

/**
 * Loads double values from a text file into the dataset.
 */
void fileio_load(Dataset *ds);

/**
 * Saves the current dataset to a text file.
 */
void fileio_save(Dataset *ds);

#endif // FILEIO_H
