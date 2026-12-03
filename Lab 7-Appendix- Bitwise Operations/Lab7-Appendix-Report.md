<div align="center"><img src="../assets/alaqsa-logo.png" alt="Al-Aqsa University" title="Logo" width="120">

Al-Aqsa University


Faculty of Engineering

Embedded Systems Lab (ENGS4305)

Lab 07 — Appendix: Bitwise Operations
</div><div align="center"><table>
  <tr>
    <th>Academic Information</th>
    <th>Details</th>
  </tr>
  <tr><td><b>Student Name</b></td><td>Samar M. Balousha</td></tr>
  <tr><td><b>Student ID</b></td><td>2320222601</td></tr>
  <tr><td><b>Major</b></td><td>Intelligent Systems and Computer Engineering</td></tr>
  <tr><td><b>Instructor</b></td><td>Eng. Shahed Albadrasawi</td></tr>
  <tr><td><b>Academic Year</b></td><td>2026–2027</td></tr>
  <tr><td><b>Date</b></td><td>December 3rd, 2026</td></tr>

</table></div>



--- 
**Exercise 1** — Register Simulation Using Bitwise Operations
Task: Write a C program that simulates an 8-bit hardware register and performs three bit-manipulation operations:
- Set bit 3.
- Clear bit 1.
- Toggle bit 0.
The program prints the register value after each operation.



**Source Code**: [View Exercise 1 Code](<\Code & Execution\ex1.c>)


**Result**:
![Exercise 1 Output](<\Results & Screenshots\ex1-output.png>)

---

**Exercise 2** — Traffic Light Using enum
Task: Write a C program that uses an enum to represent the three traffic-light states: RED, YELLOW, and GREEN. The program creates a variable for the current state and displays the corresponding state.

**Source Code**: [View Exercise 2 Code](<\Code & Execution\ex2.c>)

**Result**:
![Exercise 2 Output](<\Results & Screenshots\ex2-output.png>)

---
**Exercise 3** — Sensor Input Using typedef and volatile
Task: Write a C program that defines uint8 using typedef, declares a volatile variable to simulate a sensor reading, and prints the sensor value.

Implementation: The statement typedef unsigned char uint8; creates an alternative name for unsigned char. The variable sensorValue is declared as volatile uint8 and initialized with a sample value to simulate sensor input. The program then displays the value.

**Source Code**: [View Exercise 3 Code](<\Code & Execution\ex3.c>)

**Result**:

![Exercise 3 Output](<\Results & Screenshots\ex3-output.png>)


**Additional Test**: An edge-case output screenshot is included to document an additional test of the sensor-value program.

![Exercise 3 Edge-Case Output](<\Results & Screenshots\ex3-edgeCase-output.png>)


--- 
**Exercise 4** — Sensor Data Using Structures
Task: Write a C program that defines a structure named SensorData containing two members: temperature and humidity. The program creates a structure variable, receives both values from the user, and displays the entered sensor data.



**Source Code**: [View Exercise 4 Code](<\Code & Execution\ex4.c>)

**Result:**



![Exercise 4 Output](<\Results & Screenshots\ex4-output.png>)


--- 
**Notes** 
- Bitwise Operations:
  - Bitwise OR (|) can be used to set a specific bit.
  - Bitwise AND (&) with the complement mask (~) can be used to clear a specific bit.
  - Bitwise XOR (^) toggles a selected bit.
  - Left shift (<<) creates a bit mask for a selected bit position.
- Enumeration (enum):
  - enum defines a set of named integer constants.
  - By default, enumeration values start at 0 and increase by 1.
  - A switch statement can be used to handle different states.
- Type Definition (typedef):
  - typedef creates an alternative name for an existing data type.
  - It improves readability and can make type declarations shorter.
  - In this exercise, uint8 is an alias for unsigned char.
- Volatile Keyword (volatile):
  - volatile tells the compiler that a variable's value may change outside the normal flow of the program.
  - It is commonly used with hardware registers and variables shared with interrupt routines.
  - It does not by itself guarantee atomic access or thread safety.
- Structures (struct):
  - A structure groups related variables, potentially of different data types, under one name.
  - Structure members are accessed using the dot operator (.) when working with a structure variable.
  