# Use Cases on Arrays in C

A collection of C programs demonstrating array operations, pointers, multidimensional arrays, structures, and basic data analysis through practical use cases.

This repository was created as an Advanced Data Structures assignment.

## Repository Contents

| File | Description |
| --- | --- |
| `array_processing_library.c` | Interactive array utility for traversal, sums, range sums, constants, squaring, and deletion operations. |
| `bank_transaction.c` | Processes 30 monthly transactions and calculates totals, halves, multiples of 500, maximum, and minimum. |
| `cricket_match_analysis.c` | Analyzes scores from 50 cricket matches and supports averages, totals, extrema, and score updates. |
| `ecommerce_mngt.c` | Manages a dynamic product catalog and supports deletion by ID, index, or every nth product. |
| `image_pixel_analysis.c` | Processes a 100 x 100 pixel matrix for traversal, extrema, averages, updates, and rectangular regions. |
| `inventory_management.c` | Uses an array of product structures to calculate stock totals and updates inventory quantities. |
| `population_statistics.c` | Estimates marriages, planned couples, and toddlers from 10 years of population data. |
| `salary_mngt.c` | Manages employee names and salaries, applies updates, and calculates salary summaries. |
| `sensor_reading.c` | Processes 60 sensor readings using pointers and performs summation and calibration operations. |
| `student_marks_analysis.c` | Validates and analyzes marks for 50 students, including totals, averages, extrema, and grace marks. |
| `temp_monitoring.c` | Analyzes 31 days of temperature readings using array indexing and pointer notation. |
| `weather_simulation.c` | Uses a 3-D array to analyze atmospheric readings across locations, days, and altitude levels. |
| `Advanced Data Structure-Assignment.pdf` | Original assignment document. |

The repository also contains precompiled Windows executables (`a.exe` and `program.exe`) and `input_values.txt`.

## Requirements

- A C compiler such as GCC or Clang
- A terminal or command prompt

On Windows, GCC is commonly available through MinGW or an environment such as MSYS2.

## Compile and Run

Compile an individual program with GCC:

```powershell
gcc array_processing_library.c -o array_processing_library.exe
.\array_processing_library.exe
```

Replace the source filename to run any other program. For example:

```powershell
gcc temp_monitoring.c -o temp_monitoring.exe
.\temp_monitoring.exe
```

Some programs require an extra math-library flag when using GCC on Unix-like systems:

```bash
gcc bank_transaction.c -lm -o bank_transaction
./bank_transaction
```

To compile every C source file into separate executables on Windows PowerShell:

```powershell
Get-ChildItem *.c | ForEach-Object {
    $output = [System.IO.Path]::ChangeExtension($_.Name, ".exe")
    gcc $_.FullName -o $output
}
```

## Usage Notes

- Each program is interactive and prompts for the required input values.
- Enter values as positive integers or decimal numbers as requested by the program.
- Fixed-size programs expect the exact number of entries specified in their prompts.
- The source files are independent, so compile and run the one relevant to the desired use case.

## Topics Covered

- One-dimensional arrays
- Two-dimensional and three-dimensional arrays
- Array indexing and pointer traversal
- Dynamic memory allocation
- Structures and arrays of structures
- Array insertion and deletion concepts
- Searching for maximum and minimum values
- Statistical calculations
- Practical transformations and updates
