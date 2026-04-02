# Data Analysis Toolkit

This is a program that acts as a toolkit for processing numerical datasets.It utilizes dynamic memory allocation, function pointers, and callbacks through a menu-driven interface.

## Build Instructions

1. Make sure that you have GCC and Make installed on your system.
2. Run `make` in the terminal inside this directory.
3. Then the compiled binary will be placed at this location: `bin/toolkit`.

## Usage

```bash
./bin/toolkit
```

Follow the on-screen menu to:
- Load dummy data from `data/sample.txt` or start fresh.
- Add some numerical values.
- Calculate statistics such as Sum, Average, Min, and Max.
- Filter, Transform, or Sort the data dynamically using callback functions.
- Save your processed dataset to a text file once you're done.
