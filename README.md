# COMP 206 – Assignment 3: Mini C Calculator

This repository contains my implementation of the **minicalc** program in C, along with Bash automation scripts `build` and `test`.  
The calculator executes operations from command-line arguments, validates input, and handles errors gracefully with specific exit codes.

---

## Features

### Supported Operations
1. **Addition**  
   `./minicalc + N1 N2` → Outputs the sum of two integers.

2. **Greatest Common Divisor (GCD)**  
   `./minicalc gcd N...` → Outputs the GCD of two or more positive integers.

3. **Square Root**  
   `./minicalc sqrt A1` → Outputs the square root of a non-negative double.

4. **Anagram Check**  
   `./minicalc anagram S1 S2` → Outputs `true` if the two lowercase strings are anagrams, else `false`.

---

## Error Handling & Exit Codes
- **1** → No operation specified.  
- **2** → Invalid operation.  
- **3** → Wrong number of arguments for chosen operation.  
- **4** → Invalid operand type.  
- **5** → Negative input for square root.  
- **6** → Invalid characters in anagram input.  
- **7** → Non-positive integer in GCD operation.

---

## Development Automation
- **`build`** → Compiles `minicalc.c` into the `minicalc` executable with required flags.  
- **`test`** → Runs a complete automated test suite:
  - Covers all failure scenarios for each operation.
  - Includes one successful case per operation.
  - Compares actual output and exit codes against expected results.

---

## Environment & Constraints
- Developed and tested on `mimi.cs.mcgill.ca` using `vim`.
- Only course-approved commands and safe C library functions used (`strtol`, `strtod`, `sqrt`).
- No unsafe functions (e.g., `gets`).

---

## Learning Goals
- **LG1**: Robust system interaction & input validation in C.  
- **LG2**: Correct data structures and algorithm design.  
- **LG3**: Clear, maintainable code organization.  
- **LG4**: Automated compilation and testing.

