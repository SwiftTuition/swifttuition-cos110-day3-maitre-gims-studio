# COS 110 Day 1 Cheatsheets

Good day, good people! Here are your quick reference guides for all Day 1 concepts.

## 📂 Project Structure Cheat Sheet

### Single File Project
```
simple_project/
└── main.cpp                    # Everything in one file
```

### Multi-File Project Structure
```
advanced_project/
├── src/                        # Source files (.cpp)
│   ├── main.cpp
│   ├── calculator.cpp
│   ├── string_utils.cpp
│   └── file_io.cpp
├── include/                    # Header files (.h)
│   ├── calculator.h
│   ├── string_utils.h
│   └── file_io.h
├── constants/                  # Global constants
│   └── app_constants.h
├── Makefile                    # Build automation
└── README.md                   # Project documentation
```

### File Naming Conventions
- **Source files**: `.cpp` extension
- **Header files**: `.h` extension
- **Object files**: `.o` extension (generated during compilation)
- **Executable**: No extension on Linux/Mac, `.exe` on Windows

---

## ⚙️ Compilation Process Cheat Sheet

### The Four Steps
1. **Preprocessing** (`-E`): Handles `#include`, `#define`, removes comments
2. **Compilation** (`-S`): C++ → Assembly language
3. **Assembly** (`-c`): Assembly → Machine code (object files)
4. **Linking**: Combines object files → Final executable

### Command Examples
```bash
# Step by step
g++ -E main.cpp -o main.i          # Preprocessing
g++ -S main.i -o main.s             # Compilation
g++ -c main.s -o main.o             # Assembly
g++ main.o -o main                  # Linking

# All at once
g++ main.cpp -o main

# With multiple files
g++ main.cpp calculator.cpp string_utils.cpp -o my_program

# With flags (recommended)
g++ -std=c++98 -Wall -Wextra -pedantic -g main.cpp -o main
```

### Common Compiler Flags
- `-std=c++98`: Use C++98 standard
- `-Wall`: Enable most warnings
- `-Wextra`: Enable extra warnings
- `-pedantic`: Strict standard compliance
- `-g`: Include debugging information
- `-O2`: Optimization level 2
- `-c`: Compile only (don't link)
- `-o filename`: Specify output file name

---

## 📖 Header Files Cheat Sheet

### Header File Template
```cpp
#ifndef FILENAME_H
#define FILENAME_H

// Function declarations
int add(int a, int b);
void printMessage();

// Constants
const int MAX_SIZE = 100;

// External variable declarations (use sparingly)
extern int global_counter;

#endif // FILENAME_H
```

### Header vs Implementation
```cpp
// calculator.h (INTERFACE - what functions exist)
#ifndef CALCULATOR_H
#define CALCULATOR_H

int add(int a, int b);
int multiply(int a, int b);

#endif

// calculator.cpp (IMPLEMENTATION - how functions work)
#include "calculator.h"

int add(int a, int b) {
    return a + b;
}

int multiply(int a, int b) {
    return a * b;
}
```

### Include Rules
- **System headers**: `#include <iostream>` (use angle brackets)
- **Your headers**: `#include "myheader.h"` (use quotes)
- **Order**: System headers first, then your headers

### Header Guard Alternatives
```cpp
// Traditional (always works)
#ifndef CALCULATOR_H
#define CALCULATOR_H
// ... content ...
#endif

// Modern (compiler-specific)
#pragma once
// ... content ...
```

---

## 🔨 Makefile Cheat Sheet

### Basic Makefile Template
```makefile
# Variables (customize these)
CXX = g++
CXXFLAGS = -std=c++98 -Wall -Wextra -pedantic -g
TARGET = my_program
SOURCES = main.cpp calculator.cpp string_utils.cpp
OBJECTS = $(SOURCES:.cpp=.o)

# Default target
all: $(TARGET)

# Link object files to create executable
$(TARGET): $(OBJECTS)
	$(CXX) $(OBJECTS) -o $(TARGET)
	@echo "Build complete: $(TARGET)"

# Compile source files to object files
%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

# Clean up generated files
clean:
	rm -f $(OBJECTS) $(TARGET)
	@echo "Clean complete"

# Rebuild everything
rebuild: clean all

# Declare phony targets
.PHONY: all clean rebuild
```

### Makefile Rules
- **ALWAYS use TABS for indentation in commands** (not spaces!)
- **Format**: `target: dependencies`
- **Variables**: `$(VARIABLE_NAME)` to use
- **Automatic variables**: `$<` (first dependency), `$@` (target name)
- **Pattern rules**: `%.o: %.cpp` (matches any .cpp to .o)

### Common Make Commands
```bash
make                    # Build the default target
make clean              # Remove generated files
make rebuild            # Clean and build
make TARGET=newname     # Override variables
```

### Advanced Makefile Example
```makefile
# Directories
SRCDIR = src
INCDIR = include
OBJDIR = obj
BINDIR = bin

# Files
SOURCES = $(wildcard $(SRCDIR)/*.cpp)
OBJECTS = $(SOURCES:$(SRCDIR)/%.cpp=$(OBJDIR)/%.o)

# Compiler settings
CXX = g++
CXXFLAGS = -std=c++98 -Wall -Wextra -pedantic -g -I$(INCDIR)
LDFLAGS =

# Create directories if they don't exist
$(shell mkdir -p $(OBJDIR) $(BINDIR))

# Rules
all: $(BINDIR)/$(TARGET)

$(BINDIR)/$(TARGET): $(OBJECTS)
	$(CXX) $(OBJECTS) $(LDFLAGS) -o $@

$(OBJDIR)/%.o: $(SRCDIR)/%.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -rf $(OBJDIR) $(BINDIR)

.PHONY: all clean
```

---

## 🧠 Memory & Pointers Cheat Sheet

### Memory Basics
```cpp
int number = 42;        // Variable: stores value
int* ptr = &number;     // Pointer: stores address

// Memory layout visualization:
// ┌─────────────┬─────────────┐
// │   number    │     ptr     │
// │     42      │ 0x7fff1234  │ ← address of number
// └─────────────┴─────────────┘
//      ^
//  0x7fff1234
```

### Pointer Operations
```cpp
int value = 100;
int* ptr = &value;      // ptr now points to value

cout << value;          // 100 (direct access)
cout << &value;         // 0x7fff... (address of value)
cout << ptr;            // 0x7fff... (same address)
cout << *ptr;           // 100 (dereference - access value through pointer)

*ptr = 200;             // Change value through pointer
cout << value;          // 200 (original variable changed!)
```

### Pointer Types
```cpp
int* intPtr;            // Pointer to int
double* doublePtr;      // Pointer to double
char* charPtr;          // Pointer to char

// Function pointers (advanced)
int (*funcPtr)(int, int) = add;    // Points to function 'add'
```

### Pointer Safety Rules
```cpp
// ✅ GOOD: Always initialize
int* ptr = NULL;        // Safe initialization

// ✅ GOOD: Check before use
if (ptr != NULL) {
    *ptr = 42;          // Safe to dereference
}

// ❌ BAD: Uninitialized pointer
int* danger;            // Contains random address!
*danger = 42;           // CRASH!

// ❌ BAD: Using NULL pointer
int* null_ptr = NULL;
*null_ptr = 42;         // CRASH!
```

### Common Pointer Patterns
```cpp
// Swapping using pointers
void swap(int* a, int* b) {
    if (a == NULL || b == NULL) return;

    int temp = *a;
    *a = *b;
    *b = temp;
}

// Finding maximum with pointer return
int* findMax(int arr[], int size) {
    if (size <= 0) return NULL;

    int* maxPtr = &arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] > *maxPtr) {
            maxPtr = &arr[i];
        }
    }
    return maxPtr;
}

// Safe pointer dereferencing
bool safeGet(int* ptr, int& result) {
    if (ptr == NULL) return false;
    result = *ptr;
    return true;
}
```

---

## 📝 Quick Syntax Reference

### Variable Declaration
```cpp
int number;                     // Declaration
int number = 42;                // Declaration + initialization
int* ptr = &number;             // Pointer declaration + initialization
int* ptr = NULL;                // Safe pointer initialization
```

### Function Declaration vs Definition
```cpp
// Declaration (in header file)
int add(int a, int b);          // Just the signature

// Definition (in source file)
int add(int a, int b) {         // Full implementation
    return a + b;
}
```

### Include Statements
```cpp
#include <iostream>             // System header
#include <string>               // System header
#include <cmath>                // System header
#include "calculator.h"         // Your header
#include "utils.h"              // Your header
```

### Common Operators
```cpp
&variable       // Address-of operator
*pointer        // Dereference operator
->              // Arrow operator (ptr->member)
.               // Dot operator (obj.member)
==, !=          // Equality comparison
&&, ||          // Logical operators
++, --          // Increment/decrement
```

---

## 🚨 Common Errors & Solutions

### Compilation Errors
```bash
# Error: "No such file or directory"
# Solution: Check include paths and file names

# Error: "Multiple definition"
# Solution: Add header guards or #pragma once

# Error: "Undefined reference"
# Solution: Link all necessary source files
```

### Runtime Errors
```cpp
// Segmentation fault
int* ptr;           // Uninitialized!
*ptr = 42;          // CRASH - fix: initialize pointer

// Null pointer dereference
int* ptr = NULL;
*ptr = 42;          // CRASH - fix: check for NULL first
```

### Best Practices Checklist
- ✅ Always initialize pointers
- ✅ Check for NULL before dereferencing
- ✅ Use header guards in all headers
- ✅ Separate interface (.h) from implementation (.cpp)
- ✅ Use meaningful variable names
- ✅ Comment your complex logic
- ✅ Test your code incrementally

---

## 🎯 Day 1 Study Tips

1. **Practice typing code** - don't just read it
2. **Compile frequently** - catch errors early
3. **Use debugger** - step through your pointer operations
4. **Draw memory diagrams** - visualize pointer relationships
5. **Start small** - single file first, then multi-file
6. **Read compiler errors carefully** - they tell you exactly what's wrong
7. **Use version control** - commit working code frequently

Remember: These concepts build on each other. Master project structure and compilation before diving deep into pointers!