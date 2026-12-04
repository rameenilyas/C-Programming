# Topic 02 – Variables

## Definition

A variable is a named memory location used to store data. Its value can change while a program is running.

## In Simple Words

A variable is like a box. We give the box a name and store a value inside it.

## Example

```c
int age = 20;
```

### Explanation

- `int` is the data type.
- `age` is the variable name.
- `20` is the value stored in the variable.

## Another Example

```c
int marks = 85;
```

In this example:

- Data type: `int`
- Variable name: `marks`
- Stored value: `85`

## Changing a Variable's Value

```c
int age = 20;

age = 21;
```

Now the value of `age` is `21`.

## Rules for Naming Variables

1. A variable name can contain letters, digits, and underscores.
2. A variable name cannot start with a digit.
3. Spaces are not allowed.
4. C keywords cannot be used as variable names.
5. C is case-sensitive. For example, `age` and `Age` are different names.

### Valid Variable Names

- `age`
- `student_marks`
- `number1`

### Invalid Variable Names

- `1number`
- `student marks`
- `int`

## Practice Questions

1. What is a variable?
2. Identify the data type, variable name, and value in `int marks = 85;`.
3. What will be the value of `age` after running this code?

```c
int age = 20;
age = 25;
```

4. Is `2marks` a valid variable name? Why?

## Mini Quiz

**Question:** In this statement, what is the variable name?

```c
int marks = 85;
```

A. `int`  
B. `marks`  
C. `85`

**Correct answer:** B. `marks`
