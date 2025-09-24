# Day 1: Setup, Core Concepts & Introduction to Pointers

## Introduction

Welcome to COS 110's 10-Day Recap Programme. Today we're starting from the absolute basics. Whether you're new to C++ or need a refresher, this day will give you a rock-solid foundation in:

- **Project Structure:** How C++ programs are organized and built
- **The Build Process:** From source code to executable
- **Memory Fundamentals:** Understanding how your computer stores data
- **Pointers:** The foundation of advanced C++ programming

> **Swift Note: Why Start Here?**
> Many students jump straight into writing code without understanding *how* their programs work under the hood. Today, we're building the mental model that will make everything else make sense.

---

## Part A: The "Unnecessary Necessities"

### Understanding C++ Project Structure and the Build Process

You might think: "I just want to write code, why do I need to know about files and compilation?" Here's why this matters:

#### Stage 1: The Simple Beginning

```cpp
// hello.cpp - Your first program
#include <iostream>

int main() {
    std::cout << "Hello, COS 110!" << std::endl;
    return 0;
}
```

**Problem:** This works for tiny programs, but what happens when your code grows to hundreds or thousands of lines?

> **Swift Quiz:** Before we continue: What problems do you think arise when all your code is in one file? Think about it, then continue reading.

#### The Problems with Single-File Programs:

- **Readability:** Finding specific functions becomes like finding a needle in a haystack
- **Reusability:** Can't easily use your functions in other projects
- **Collaboration:** Multiple people can't work on the same file simultaneously
- **Compilation Time:** Changing one line means recompiling everything

---

## Compilation & Linking: From Code to Executable

When you write C++ code, your computer can't run it directly. It needs to be translated into machine language through a process called compilation.

### The Journey from .cpp to .exe

The compilation process has four main steps:

1. **Preprocessing** → Handles #include directives, expands macros (.cpp → .i)
2. **Compilation** → Translates C++ code to assembly language (.i → .s)
3. **Assembly** → Converts assembly to machine code (.s → .o)
4. **Linking** → Combines object files into executable (.o → .exe)

> **Swift Note: Why This Matters**
> Understanding this process helps you debug compilation errors and understand why certain programming practices (like header files) exist.

---

## Header Files: Separating Interface from Implementation

### What Are Header Files?

Header files (.h or .hpp) contain:
- Function declarations (not implementations)
- Class definitions
- Constants and type definitions
- Anything that needs to be shared between source files

### Header Guards: Preventing Multiple Inclusions

```cpp
// calculator.h
#ifndef CALCULATOR_H
#define CALCULATOR_H

// Function declarations
int add(int a, int b);
int subtract(int a, int b);
int multiply(int a, int b);
double divide(int a, int b);

#endif // CALCULATOR_H
```

> **Swift Quiz:** What happens if you don't use header guards and include the same header file multiple times?

### Implementation Files

```cpp
// calculator.cpp
#include "calculator.h"

int add(int a, int b) {
    return a + b;
}

int subtract(int a, int b) {
    return a - b;
}

// ... other implementations
```

---

## Makefiles: Automating the Build Process

### Why Use Makefiles?

Instead of typing long compilation commands every time:

```bash
g++ -c calculator.cpp -o calculator.o
g++ -c main.cpp -o main.o
g++ calculator.o main.o -o calculator
```

You can automate this with a Makefile:

### Basic Makefile Structure

```makefile
# Variables
CXX = g++
CXXFLAGS = -Wall -Wextra -std=c++98
TARGET = calculator
OBJECTS = calculator.o main.o

# Default target
all: $(TARGET)

# Link object files to create executable
$(TARGET): $(OBJECTS)
	$(CXX) $(OBJECTS) -o $(TARGET)

# Compile calculator.cpp to object file
calculator.o: calculator.cpp calculator.h
	$(CXX) $(CXXFLAGS) -c calculator.cpp

# Compile main.cpp to object file
main.o: main.cpp calculator.h
	$(CXX) $(CXXFLAGS) -c main.cpp

# Clean up generated files
clean:
	rm -f $(OBJECTS) $(TARGET)

.PHONY: clean all
```

> **Swift Note: Makefile Rules**
> - Use TABS for indentation in commands, not spaces
> - The format is: `target: dependencies`
> - Commands are executed when target is older than dependencies

---

## Part B: Introduction to Pointers

### What is Memory?

Before we talk about pointers, let's understand how your computer stores data. Think of memory like a giant apartment building:

#### The Memory Apartment Building Analogy

- **Each apartment = One byte of memory**
- **Apartment number = Memory address**
- **Resident = The data stored there**
- **Mailbox = Variable name**

```cpp
int age = 25;  // Creates an "apartment" for storing 25
               // The "mailbox" is labeled "age"
```

> **Swift Quiz:** If variables are like apartments with mailboxes, what do you think a pointer might be?

### Understanding Memory Addresses

Every variable in your program has a memory address - a unique location where it's stored.

```cpp
int x = 42;
cout << "Value of x: " << x << endl;           // Prints: 42
cout << "Address of x: " << &x << endl;        // Prints: 0x7fff5fbff6ac (example)
```

The `&` operator (address-of operator) gives you the memory address of a variable.

### What is a Pointer?

A pointer is a variable that stores the memory address of another variable.

```cpp
int x = 42;        // Regular variable
int* ptr = &x;     // Pointer variable storing address of x

cout << "Value of x: " << x << endl;           // 42
cout << "Address of x: " << &x << endl;        // 0x7fff5fbff6ac
cout << "Value of ptr: " << ptr << endl;       // 0x7fff5fbff6ac
cout << "Value pointed to by ptr: " << *ptr << endl;  // 42
```

### Pointer Operators

1. **Address-of operator (&):** Gets the address of a variable
2. **Dereference operator (*):** Accesses the value at the address stored in a pointer

### Pointer Declaration and Initialization

```cpp
// Declaration
int* ptr;           // Pointer to an integer (uninitialized - dangerous!)

// Proper initialization
int x = 10;
int* ptr = &x;      // Pointer initialized with address of x

// Or initialize to null
int* ptr = nullptr; // Safe initialization (C++11 and later)
```

### Null Pointers and Safety

Always initialize pointers to avoid accessing random memory:

```cpp
int* ptr = nullptr;  // Recommended way to initialize

// Always check before dereferencing
if (ptr != nullptr) {
    cout << *ptr << endl;
} else {
    cout << "Pointer is null!" << endl;
}
```

> **Swift Note: Pointer Safety**
> Dereferencing a null or uninitialized pointer causes undefined behavior (often a crash). Always initialize your pointers!

### Why Do We Need Pointers?

1. **Dynamic Memory Allocation:** Creating variables at runtime
2. **Efficient Parameter Passing:** Avoiding expensive copying
3. **Data Structures:** Building linked lists, trees, etc.
4. **Function Communication:** Allowing functions to modify variables

### Common Pointer Mistakes

1. **Uninitialized Pointers:**
```cpp
int* ptr;           // BAD: Where does this point?
*ptr = 5;           // CRASH: Writing to random memory
```

2. **Dangling Pointers:**
```cpp
int* ptr = new int(5);
delete ptr;         // Memory is freed
*ptr = 10;          // BAD: Using freed memory
```

3. **Memory Leaks:**
```cpp
int* ptr = new int(5);
// Forgot to call delete ptr; - Memory leak!
```

---

## Summary

Today you learned:

1. **Project Organization:** Why we separate code into multiple files
2. **Build Process:** How C++ code becomes an executable program
3. **Header Files:** Separating interface from implementation
4. **Makefiles:** Automating the compilation process
5. **Memory Concepts:** Understanding how data is stored
6. **Pointer Basics:** Variables that store memory addresses
7. **Pointer Safety:** How to avoid common mistakes

> **Swift Note: Building Strong Foundations**
> These concepts might seem "unnecessary" now, but they're the foundation that everything else builds on. Master these basics, and the advanced topics will make perfect sense.

---

## What's Next?

Tomorrow (Day 2) we'll dive deeper into:
- Dynamic memory allocation with `new` and `delete`
- Pointer arithmetic
- Relationship between pointers and arrays
- Common pointer pitfalls and how to avoid them

Make sure you complete today's projects and quiz before moving on!