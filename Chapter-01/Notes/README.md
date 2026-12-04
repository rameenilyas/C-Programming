# Chapter 01 – Introduction to C Programming

## 1. What is C Language?

C is a general-purpose programming language used to develop software, operating systems, and applications.

## 2. Variables

A variable is a named memory location used to store data.

Example:
```c
int age = 20;
```

## 3. Data Types

Data types define what type of value a variable can store.

| Data Type | Description | Example |
|---|---|---|
| int | Whole numbers | 20 |
| float | Decimal numbers | 85.5 |
| char | Single character | 'A' |

## 4. Constants

A constant is a fixed value that cannot be changed during program execution.

Example:
```c
const int age = 20;
```

## 5. Keywords

Keywords are reserved words in C that have special meanings.

Examples: `int`, `return`, `if`, `else`, `while`.

## 6. Comments

Comments are used to explain code. They are ignored by the compiler.

Single-line comment:
```c
// This is a comment
```

Multi-line comment:
```c
/* This is
a multi-line comment */
```

## 7. Input and Output

### printf()

Used to display output.

```c
printf("Hello World");
```

### scanf()

Used to take input from the user.

```c
int age;
scanf("%d", &age);
```

### Format Specifiers

| Specifier | Data Type |
|---|---|
| %d | int |
| %f | float |
| %c | char |
| %s | String (character array) |

## 8. Basic Structure of a C Program

```c
#include <stdio.h>

int main() {

    printf("Hello World");

    return 0;
}
```

- `#include <stdio.h>` – Includes the standard input/output library.
- `int main()` – Starting point of the program.
- `printf()` – Displays output.
- `return 0` – Indicates successful program termination.

## 9. Practice Projects

1. Area of Square
2. Area of Circle
3. Student Profile Generator

## 10. Learning Outcome

After completing this chapter, I can:
- Understand basic C programming concepts.
- Declare variables and use data types.
- Take input using scanf().
- Display output using printf().
- Write and run basic C programs.
