# Data Analysis Toolkit

A dynamic C-based toolkit for processing numerical datasets. It demonstrates dynamic memory allocation, function pointers, and callbacks through a menu-driven terminal interface.

## Build Instructions

1. Ensure you have GCC and Make installed.
2. Run `make` in the terminal inside this directory.
3. The compiled binary will be placed at `bin/toolkit`.

## Usage

```bash
./bin/toolkit
```

Follow the on-screen menu to:
- Load dummy data from `data/sample.txt` or start fresh.
- Add numerical values.
- Calculate statistics (Sum, Average, Min, Max).
- Filter, Transform, and Sort data dynamically using callback functions.
- Save your processed dataset to a text file.

## Requirements Satisfied
- **Dynamic Memory Management:** Datasets expand and contract using `malloc()`, `realloc()`, and `free()`.
- **Function Pointers & Callbacks:** Core features like the main menu switch, array sorting, logical filtering, and transformations rely completely on function pointers instead of nested logic chains.
- **Robust Error Checking:** Null pointers, invalid text inputs, empty dataset processing are all accounted for without crashing.
