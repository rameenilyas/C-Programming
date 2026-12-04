# Chapter 01 – Introduction to C Programming

> Beginner-friendly notes for learning the basic concepts of C programming.

## Learning Objectives

After completing this chapter, I should be able to:

- Explain what C programming is.
- Understand the basic structure of a C program.
- Create variables and choose suitable data types.
- Use constants, keywords, and comments.
- Take input with `scanf()` and display output with `printf()`.
- Write and run a simple C program.

---

## 1. What Is C?

C is a general-purpose programming language. It is used to create system software, operating systems, embedded systems, and many other programs.

**In simple words:** C is a language that we use to give instructions to a computer.

## 2. Basic Structure of a C Program

Example:

```c
#include <stdio.h>

int main()
{
    printf("Hello, World!");

    return 0;
}
```

### Explanation

| Part | Meaning |
|---|---|
| `#include <stdio.h>` | Includes the standard input/output library. |
| `int main()` | The main function; program execution starts here. |
| `{` and `}` | Mark the beginning and end of the function body. |
| `printf()` | Displays output on the screen. |
| `return 0;` | Ends the program and indicates successful execution. |

**Remember:** Most C statements end with a semicolon (`;`).

## 3. Variables

A variable is a named memory location used to store a value. The value can change while the program is running.

Example:

```c
int age = 20;
```

- `int` is the data type.
- `age` is the variable name.
- `20` is the value.

Another example:

```c
int age = 20;
age = 21;
```

Now the value of `age` is `21`.

### Rules for Naming Variables

- A variable name can contain letters, digits, and underscores.
- It cannot start with a digit.
- Spaces are not allowed.
- C keywords cannot be used as variable names.
- C is case-sensitive: `age` and `Age` are different names.

Valid names: `age`, `student_marks`, `number1`

Invalid names: `1number`, `student marks`, `int`

## 4. Data Types

A data type tells the compiler what kind of value a variable will store.

| Data Type | Used for | Example |
|---|---|---|
| `int` | Whole numbers | `int age = 20;` |
| `float` | Decimal numbers | `float marks = 85.5f;` |
| `char` | A single character | `char grade = 'A';` |
| `double` | Decimal numbers with more precision | `double price = 99.99;` |

**Important:** A character is written inside single quotes, like `'A'`. Text strings are written inside double quotes, like `"Hello"`.

## 5. Constants

A constant is a value that should not be changed after it is defined.

Example:

```c
const int DAYS_IN_WEEK = 7;
```

The `const` keyword tells the compiler that this variable should not be assigned a new value.

## 6. Keywords

Keywords are reserved words in C. They have special meanings and cannot be used as variable names.

Examples:

`int`, `float`, `char`, `if`, `else`, `while`, `return`

## 7. Comments

Comments are notes written inside code to explain it. The compiler ignores comments.

### Single-line comment

```c
// This line explains the code
```

### Multi-line comment

```c
/*
This is a multi-line comment.
It can use more than one line.
*/
```

## 8. Output Using printf()

The `printf()` function displays information on the screen.

Example:

```c
#include <stdio.h>

int main()
{
    printf("Welcome to C Programming!");

    return 0;
}
```

Output:

```text
Welcome to C Programming!
```

## 9. Input Using scanf()

The `scanf()` function takes input from the user.

Example:

```c
#include <stdio.h>

int main()
{
    int age;

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Your age is %d", age);

    return 0;
}
```

If the user enters `20`, the output is:

```text
Enter your age: 20
Your age is 20
```

**Remember:**
- `&age` tells `scanf()` where to store the input.
- For ordinary variables such as `int`, `float`, and `char`, use `&` with `scanf()`.
- `printf()` displays a value; `scanf()` reads a value.

## 10. Format Specifiers

Format specifiers tell `printf()` and `scanf()` what type of value is being used.

| Format Specifier | Used for |
|---|---|
| `%d` | `int` |
| `%f` | `float` |
| `%lf` | `double` in `scanf()` |
| `%c` | `char` |
| `%s` | A string (character array) |

Example:

```c
int age = 20;
float marks = 85.5f;
char grade = 'A';

printf("%d\n", age);
printf("%f\n", marks);
printf("%c\n", grade);
```

Output:

```text
20
85.500000
A
```

## 11. Escape Sequences

Escape sequences are special characters used inside strings.

| Escape Sequence | Meaning |
|---|---|
| `\n` | Moves to a new line |
| `\t` | Adds a tab space |
| `\\` | Prints a backslash |
| `\"` | Prints a double quotation mark |

Example:

```c
printf("Hello\nWorld");
```

Output:

```text
Hello
World
```

## 12. Common Beginner Mistakes

| Mistake | Correct form |
|---|---|
| Forgetting a semicolon | `int age = 20;` |
| Using double quotes for a character | `char grade = 'A';` |
| Forgetting `&` in ordinary `scanf()` input | `scanf("%d", &age);` |
| Using the wrong format specifier | Use `%d` for an `int`. |
| Writing `Printf` instead of `printf` | C is case-sensitive. |

## 13. Practice Questions

Try to answer these questions without looking at the notes.

1. What is C programming?
2. What is a variable?
3. What is the difference between `int`, `float`, and `char`?
4. What does `const` do?
5. What are keywords? Write any three examples.
6. Why do we use comments?
7. What is the difference between `printf()` and `scanf()`?
8. What does `%d` mean?
9. Why do we use `&` with `scanf()`?
10. What is the purpose of `return 0;`?

## 14. Chapter Practice

Write and run these small programs. Save your source code in the Chapter-01 Code folder.

1. Print your name, city, and university.
2. Take two integers from the user and display their sum.
3. Take a student's age and display it.
4. Take a student's marks as a decimal number and display them.
5. Store a grade in a `char` variable and display it.

## Chapter Summary

In this chapter, I learned the basic introduction to C programming, program structure, variables, data types, constants, keywords, comments, input, output, format specifiers, and escape sequences.

**Next:** Practice these concepts by writing small C programs before moving to the next chapter.
