# C++ Integer Pointers

## Overview
This project is a simple C++ program that asks the user to enter three integer values. The program stores the values in three separate integer variables, creates three integer pointers using dynamic memory allocation, and then displays both the variable values and the pointer contents.

The program uses:
- `new` to allocate dynamic memory
- `delete` to free dynamically allocated memory
- `nullptr` assignments after deletion to avoid dangling pointers

## Files
- `main.cpp` - C++ source code for the program
- `pseudocode.txt` - plain-language pseudocode for the program logic
- `git_repository_link.txt` - place to store or submit the Git repository URL

## How to Compile
Use `g++` to compile the program:

```sh
g++ -o main main.cpp
```

## How to Run
Run the compiled program:

```sh
./main
```

## Example Program Behavior
The program will:
1. Ask the user to enter three integers.
2. Store those values in `val1`, `val2`, and `val3`.
3. Allocate dynamic memory for `ptr1`, `ptr2`, and `ptr3`.
4. Copy each variable value into its corresponding pointer.
5. Display the variable values.
6. Display each pointer address and the value stored at that address.
7. Release the allocated memory using `delete`.

## Repository Link
If you publish this project to GitHub or another Git provider, add the repository URL to `git_repository_link.txt`.
