# General Well-being Log

A small console application written in C for recording and summarizing daily well-being ratings.

The project demonstrates basic C programming concepts such as input validation, loops, conditional statements, `switch` statements, constants, numeric calculations, and formatted console output.

## Features

- Lets the user choose a year and month for the log
- Validates the entered year and month
- Displays dates using three-letter month names
- Records morning and evening well-being ratings
- Accepts ratings from `0.0` to `5.0`
- Rejects ratings outside the allowed range
- Records ratings for three consecutive days
- Calculates morning and evening totals
- Calculates overall totals and averages

## Project Files

```text
General-Well-Being-Log/
├── w5p1.c
├── w5p2.c
├── README.md
└── .gitignore
```

### `w5p1.c`

The first version focuses on selecting and validating the year and month, then displaying the starting date of the log.

### `w5p2.c`

The complete version records morning and evening ratings for three days and displays a summary containing totals and averages.

## Concepts Used

- Variables and constants
- `scanf` and `printf`
- `while` loops
- `for` loops
- `if`, `else if`, and `else`
- `switch` statements
- Input validation
- Accumulators
- Floating-point calculations
- Formatted output

## Requirements

You need a C compiler such as:

- GCC
- Clang
- Microsoft Visual C

The source files use standard C functionality and can be compiled on Windows, macOS, or Linux with a compatible compiler.

## Compile and Run

### GCC

Compile the full version:

```bash
gcc w5p2.c -o well_being_log
```

Run it on macOS or Linux:

```bash
./well_being_log
```

On Windows:

```bash
well_being_log.exe
```

To compile the simpler first version:

```bash
gcc w5p1.c -o well_being_log_p1
```

## Example Program Flow

```text
General Well-being Log
======================
Set the year and month for the well-being log (YYYY MM): 2022 6

*** Log date set! ***

2022-JUN-01
   Morning rating (0.0-5.0): 4
   Evening rating (0.0-5.0): 3.5
```

After three days of entries, the application prints a summary containing the total and average morning, evening, and overall ratings.

## Input Rules

The current implementation accepts:

- Years from `2012` through `2022`
- Months from `1` through `12`
- Well-being ratings from `0.0` through `5.0`

Invalid values are rejected and the user is asked to enter a valid value.

## Purpose

This project was created as a practice application for learning procedural programming in C. It shows how a small console application can collect user input, validate data, repeat operations, and calculate summary statistics.
