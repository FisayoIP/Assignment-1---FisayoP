# Array Management Program

## Overview

This is a C++ console program that allows users to manage a one-dimensional array of integers. Users can perform common operations on the array, including searching for numbers, modifying values, adding new numbers, and removing elements. The program features a menu-driven interface and robust input validation to prevent crashes from invalid input.

## Additional Comment

Screenshots are included in the files for visual understanding and demonstration.

---

## Features

1. **Search for a Number**

   * Allows the user to check whether a specific integer exists in the array.
   * If the number is found, the program returns its index.

2. **Add a Number**

   * Adds a new integer to the end of the array.
   * Prevents adding values if the array is already full.

3. **Modify a Value**

   * Updates the value of an integer at a specific index.
   * Displays the old value and the new value.
   * Validates index input to prevent out-of-range errors.

4. **Remove a Number**

   * Removes an integer at a specific index.
   * Shifts the remaining elements to maintain array continuity.

5. **Input Validation**

   * The program checks user input for validity, including non-numeric input or values outside allowed ranges.
   * Uses `cin.fail()`, `cin.clear()`, and `cin.ignore()` to safely handle incorrect input.

6. **Exception Handling**

   * Functions that modify the array (adding or changing values) use `try`/`catch` blocks to handle invalid operations gracefully.

---

## Usage

1. **Compile the Program**

```bash
g++ -std=c++17 Assignment_1.cpp functions.cpp -o main
```

2. **Run the Program**

```bash
./main
```

3. **Menu Options**

   * Below are the menu options the user will be presented with

     1. Search for a number
     2. Add a number
     3. Modify a value
     4. Remove a number
     5. Exit
   * Enter a number corresponding to the desired action.
   * Follow the on-screen prompts for input.

---

## Files

* **Assignment_1.cpp** – Contains the main program logic and array initialization.
* **function.cpp** – Implements the functions for array operations.
* **Assignment_1.h** – Header file declaring all array functions.

---

## Notes

* The array has a fixed size (currently 50 elements).
* The number of elements actually in use is tracked separately.

---
## Thank You!
