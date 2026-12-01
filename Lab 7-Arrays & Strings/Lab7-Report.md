 <div align="center">

<img src="../assets/alaqsa-logo.png" alt="Al-Aqsa University Logo" width="120">

# Al-Aqsa University
### Faculty of Engineering

**Embedded Systems Lab (ENGS4305)**

**Lab 07 — 2D Arrays, Pointers, and Strings in C**

</div>

<div align="center">

<table>
  <tr>
    <th>Academic Information</th>
    <th>Details</th>
  </tr>
  <tr><td><b>Student Name</b></td><td>Samar M. Balousha</td></tr>
  <tr><td><b>Student ID</b></td><td>2320222601</td></tr>
  <tr><td><b>Major</b></td><td>Intelligent Systems and Computer Engineering</td></tr>
  <tr><td><b>Instructor</b></td><td>Eng. Shahd Albadrasawi</td></tr>
  <tr><td><b>Academic Year</b></td><td>2026–2027</td></tr>
  <tr><td><b>Date</b></td><td>December 1st, 2026</td></tr>
</table>

</div>

---

## Exercise 1 — Sum of Each Row in a 3×3 Matrix

**Task:** Write a C program that creates a 3×3 two-dimensional array of numbers and prints the sum of each row separately.

The program uses nested `for` loops to access the matrix elements. An accumulator variable is used to calculate the sum of each row independently.

**Source Code:** [View Exercise 1 Code](<\Code & Execuation\ex1.c>)

**Result:**

![Exercise 1 Output](<Results & Screenshots/ex1-output.png>)

---

## Exercise 2 — Doubling a Variable Using Pointers

**Task:** Write a C program that creates a function that receives the address of a variable and doubles its value.

The program uses a pointer parameter to access and modify the original variable directly through its memory address.

**Source Code:** [View Exercise 2 Code](<\Code & Execuation\ex2.c>)

**Result:**

![Exercise 2 Output](<Results & Screenshots/ex2-output.png>)

---

## Exercise 3 — Comparing Two Names

**Task:** Write a C program that receives two names from the user and checks whether they are identical.

The program uses the `strcmp()` function from the `string.h` library to compare the two strings. If the function returns `0`, the names are identical; otherwise, they are different.

**Source Code:** [View Exercise 3 Code](<\Code & Execuation\ex3.c>)

**Result:**

![Exercise 3 Output](<Results & Screenshots/ex3-output.png>)

---

## Exercise 4 — String Length and Uppercase Letters

**Task:** Write a C program that creates a function that receives a name and prints its length and the number of capital letters it contains.

The function uses `strlen()` to calculate the string length and a `for` loop with `isupper()` to count uppercase letters. The `ctype.h` library is used for character classification.

**Source Code:** [View Exercise 4 Code](<\Code & Execuation\ex4.c>)

**Result:**

![Exercise 4 Output](<Results & Screenshots/ex4-output.png>)

---

## Notes

- **Two-Dimensional Arrays:**
  - A 2D array stores elements in rows and columns.
  - Elements are accessed using two indices: `array[row][column]`.
  - Array indexing starts at `0`.
  - Nested loops are commonly used to access and process matrix elements.

- **Pointers:**
  - A pointer is a variable that stores the memory address of another variable.
  - The address-of operator (`&`) is used to obtain a variable's address.
  - The dereference operator (`*`) is used to access or modify the value stored at that address.
  - Pointers allow functions to modify the original variables.

- **Pointers and Functions:**
  - Pointers can be passed as function parameters.
  - Passing a variable's address allows a function to modify its original value.
  - The `void` return type indicates that a function does not return a value.

- **Strings in C:**
  - Strings are character arrays terminated by the null character (`\0`).
  - The `string.h` library provides functions for string manipulation.
  - `strlen()` calculates string length.
  - `strcpy()` copies one string into another.
  - `strcat()` concatenates two strings.
  - `strcmp()` compares two strings and returns `0` when they are equal.

- **String Input and Character Processing:**
  - `scanf()` can read a single word, while `fgets()` can read a complete line.
  - The `ctype.h` library provides character classification functions such as `isupper()`.
  - Loops can be used to examine individual characters and count specific character types.

---

