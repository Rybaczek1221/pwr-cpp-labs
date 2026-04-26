# pwr-cpp-labs

C and C++ lab solutions from the **Programowanie C++ / Informatyka** course
(semester 2, Wrocław University of Science and Technology, Faculty W12N).

Author: Jarosław Rybak

## Contents

Each `labNN/` folder contains the solution to one weekly assignment.
Some labs are split into `zad1/`, `zad2/`, `zad3/` for individual tasks.

| Lab | Topic |
|-----|-------|
| 01 | Multi-file C project, custom header |
| 02 | Function definitions, multi-file builds |
| 03 | Pointers, helper headers, RSA utils |
| 04 | C++ classes — calculator |
| 05 | C++ functions, multiplication, Fibonacci, GCD |
| 06 | Arrays, string case conversion, calculator (refactor) |
| 07 | Input/output and file handling in C |
| 08 | Templates / generic functions in C++ |
| 09 | Triangle geometry library in C |
| 10 | Median algorithm in C |
| 11 | Linked list with variadic constructor and predicates |
| 12 | Finite state machine — input parser |
| 13 | Static math utilities library in C |
| 14 | Unit tests with **GoogleTest** for the Fibonacci function |

## Requirements

- A C compiler — `gcc` 11+ or `clang` 14+
- A C++ compiler — `g++` 11+ or `clang++` 14+ (C++17)
- For `lab14/`: **GoogleTest** (system install or vendored — not included here)

## How to build (example)

```bash
# Lab 01 — simple multi-file build
gcc lab01/main.c lab01/math.c -o lab01.out

# Lab 14 — link against installed GoogleTest
g++ lab14/fib.cpp lab14/testFib.cpp lab14/main.cpp \
    -lgtest -lgtest_main -lpthread -o lab14.out
```
