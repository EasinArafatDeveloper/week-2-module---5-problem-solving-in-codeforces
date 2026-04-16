# C Programming Problems - Problem Collection

This is a collection of C programming problem solutions covering various types of mathematical and character processing problems solved from **CodeForces**.

> **Source:** CodeForces Problems - Week 2 Module 5 (Phitron Batch 9)

---

## 📋 Program List

### 1. **C_Simple_Calculator.c** - Simple Calculator
**Problem Description:**
Perform three basic mathematical operations on two large integers.

**Concepts Used:**
- `long long int` data type (for handling large numbers)
- Basic Operations: Addition (+), Multiplication (*), Subtraction (-)
- Input/Output Functions: `scanf()` and `printf()`

**Input:**
```
5 3
```

**Output:**
```
5 + 3 = 8
5 * 3 = 15
5 - 3 = 2
```

**Code Explanation:**
```c
long long int sum = a + b;    // Add two numbers
long long int mul = a * b;    // Multiply two numbers
long long int sub = a - b;    // Subtract second from first
```

---

### 2. **D_Difference.c** - Difference of Products
**Problem Description:**
Calculate the difference between two products using four numbers. Formula: `Difference = (a*b) - (c*d)`

**Concepts Used:**
- Declaring and reading four variables
- Multiplication and subtraction operations
- Displaying the result

**Input:**
```
10 5 3 2
```

**Output:**
```
Difference = 44
```

**Calculation Process:**
```
(10 × 5) - (3 × 2) = 50 - 6 = 44
```

**Code Explanation:**
```c
long long int Diff = (a * b) - (c * d);  // Calculate difference of two products
```

---

### 3. **K_Max_and_Min.c** - Finding Maximum and Minimum
**Problem Description:**
Find the maximum and minimum values among three integers.

**Concepts Used:**
- Conditional statements `if-else`
- Comparison operators: `>=`, `<=`
- Logical operators: `&&` (AND)

**Input:**
```
15 8 12
```

**Output:**
```
8 15
```

**Explanation:**
- Minimum = 8
- Maximum = 15

**Code Logic:**
```c
// Find minimum
if (a <= b && a <= c)
    min = a;
else if (b <= a && b <= c)
    min = b;
else
    min = c;

// Find maximum
if (a >= b && a >= c)
    max = a;
else if (b >= a && b >= c)
    max = b;
else
    max = c;
```

**ASCII Reference Table:**
| Range | Description |
|-------|-------------|
| 65-90 | Uppercase Letters (A-Z) |
| 97-122 | Lowercase Letters (a-z) |
| 48-57 | Digits (0-9) |

---

### 4. **M_Capital_or_Small_or_Digit.c** - Character Classification
**Problem Description:**
Check whether a given character is an uppercase letter, lowercase letter, or digit.

**Concepts Used:**
- `char` data type
- Character identification using ASCII values
- Multi-level `if-else if` structure

**Input:**
```
A
```

**Output:**
```
ALPHA
IS CAPITAL
```

**Input:**
```
a
```

**Output:**
```
ALPHA
IS SMALL
```

**Input:**
```
5
```

**Output:**
```
IS DIGIT
```

**Code Explanation:**
```c
if (x >= 65 && x <= 90)              // ASCII 65-90 = A-Z
    printf("ALPHA\nIS CAPITAL");
else if (x >= 97 && x <= 122)        // ASCII 97-122 = a-z
    printf("ALPHA\nIS SMALL");
else if (x >= 48 && x <= 57)         // ASCII 48-57 = 0-9
    printf("IS DIGIT");
```

---

### 5. **N_Char.c** - Character Case Conversion
**Problem Description:**
Convert a character to its opposite case (uppercase to lowercase or vice versa).

**Concepts Used:**
- ASCII value calculation
- Difference between uppercase and lowercase letters (32 ASCII points)
- Character addition and subtraction

**Input:**
```
A
```

**Output:**
```
a
```

**Input:**
```
z
```

**Output:**
```
Z
```

**Code Explanation:**
```c
if (a >= 65 && a <= 90)           // Uppercase letter
{
    char b = a + 32;              // Add 32 to convert to lowercase
    printf("%c", b);
}
else if (a >= 97 && a <= 122)     // Lowercase letter
{
    char b = a - 32;              // Subtract 32 to convert to uppercase
    printf("%c", b);
}
```

**ASCII Difference:**
- 'A' = 65, 'a' = 97 → Difference = 32
- Lowercase form of any uppercase = original value + 32
- Uppercase form of any lowercase = original value - 32

---

## 📚 Key Concepts

### Compilation and Execution:

**On Windows (Using GCC):**
```bash
gcc -o filename filename.c
filename.exe
```

**On Linux/Mac:**
```bash
gcc -o filename filename.c
./filename
```

---

### Important Header Files:
- `#include <stdio.h>` - For Input/Output functions

### Data Types:
- `int` - Standard integer (-2,147,483,648 to 2,147,483,647)
- `long long int` - Large integer (-9,223,372,036,854,775,808 to 9,223,372,036,854,775,807)
- `char` - Single character or digit

### Input/Output Functions:
- `scanf()` - To read user input
- `printf()` - To display output

---

## 🔍 ASCII Values Table

| Character | ASCII Value |
|-----------|-------------|
| A | 65 |
| Z | 90 |
| a | 97 |
| z | 122 |
| 0 | 48 |
| 9 | 57 |
| Space | 32 |

---

## 📝 Learning Objectives

From these programs, you will learn:

1. ✅ Using different data types
2. ✅ Basic mathematical operations
3. ✅ Conditional statements and logic
4. ✅ ASCII values and character processing
5. ✅ Input/Output handling
6. ✅ Code structure and organization
7. ✅ Problem-solving approach for competitive programming

---

## 🎯 CodeForces Problem Solving

These programs demonstrate solutions to common CodeForces problems that test:
- Basic I/O operations
- Arithmetic operations
- Conditional logic
- Character manipulation
- ASCII value understanding

---

**Author:** Phitron Programming Course - Week 2 Module 5  
**Created:** April 2026  
**Platform:** CodeForces
