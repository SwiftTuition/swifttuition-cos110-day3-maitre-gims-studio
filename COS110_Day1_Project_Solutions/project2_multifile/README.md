# Project 2: Multi-file Calculator Solution

## Overview
Refactored calculator demonstrating proper C++ project organization with separate header and implementation files. This project teaches the fundamental concepts of modular programming and the compilation process.

## Project Structure
```
project2_multifile/
├── calculator.h      # Function declarations and interfaces
├── calculator.cpp    # Function implementations
├── main.cpp         # Main program logic and user interface
├── compile.sh       # Compilation script with examples
└── README.md        # This documentation
```

## Key Concepts Demonstrated

### 1. Header Files (calculator.h)
- **Function declarations** - Interface specification
- **Header guards** - `#ifndef CALCULATOR_H` prevents multiple inclusion
- **Clean separation** - What the module provides vs. how it works

### 2. Implementation Files (calculator.cpp)
- **Function definitions** - Actual implementation code
- **#include "calculator.h"** - Including our own header
- **Encapsulation** - Implementation details hidden from users

### 3. Main Program (main.cpp)
- **Application logic** - How the calculator is used
- **User interface** - Menu system and interaction
- **#include "calculator.h"** - Using the calculator module

## Compilation Methods

### Method 1: Separate Compilation (Recommended)
```bash
# Step 1: Compile each .cpp file to object files
g++ -Wall -Wextra -std=c++98 -c calculator.cpp -o calculator.o
g++ -Wall -Wextra -std=c++98 -c main.cpp -o main.o

# Step 2: Link object files to create executable
g++ calculator.o main.o -o calculator

# Step 3: Run the program
./calculator
```

### Method 2: Direct Compilation
```bash
# Compile everything at once
g++ -Wall -Wextra -std=c++98 calculator.cpp main.cpp -o calculator
./calculator
```

### Method 3: Using the Compilation Script
```bash
chmod +x compile.sh
./compile.sh
```

## Features Implemented

### Core Calculator Functions
- ✅ Addition, subtraction, multiplication, division
- ✅ Advanced operations: power, square root, factorial
- ✅ Comprehensive error handling
- ✅ Input validation

### Code Organization Features
- ✅ Proper header guards
- ✅ Clean interface separation
- ✅ Modular function organization
- ✅ Comprehensive documentation
- ✅ Multiple compilation examples

## Header Guards Explained

```cpp
#ifndef CALCULATOR_H
#define CALCULATOR_H

// Header content here...

#endif // CALCULATOR_H
```

**Why needed?**
- Prevents multiple inclusion errors
- Ensures header is processed only once per compilation unit
- Essential for larger projects with complex dependencies

## Learning Objectives

### Understanding File Relationships
1. **calculator.h** declares what functions exist
2. **calculator.cpp** implements how those functions work
3. **main.cpp** uses the functions to build an application

### Compilation Process Understanding
1. **Preprocessing** - Headers are included, macros expanded
2. **Compilation** - Each .cpp becomes an object file (.o)
3. **Linking** - Object files combined into executable

### Benefits of Multi-file Organization
- **Modularity** - Related functions grouped together
- **Reusability** - Calculator module can be used in other projects
- **Maintainability** - Changes to implementation don't affect interface
- **Team development** - Multiple people can work on different files
- **Incremental compilation** - Only changed files need recompilation

## Testing and Verification

### Compilation Tests
```bash
# Test that header guards work
echo '#include "calculator.h"
#include "calculator.h"' | g++ -x c++ -c -

# Test separate compilation
make clean && make

# Test that changing only implementation doesn't break interface
touch calculator.cpp && make
```

### Functional Tests
- All operations from Project 1 work
- New advanced operations work correctly
- Error handling for edge cases
- Input validation prevents crashes

## Sample Output
```
==========================================
  Welcome to Swift Tuition Calculator!
     Multi-file Project Demonstration
==========================================

=== Swift Tuition Calculator ===
1. Addition
2. Subtraction
3. Multiplication
4. Division
5. Power (x^y)
6. Square Root
7. Factorial
8. Exit
=================================
Choose operation (1-8): 5
Enter base number: 2
Enter exponent: 10
Result: 2^10 = 1024

Continue? (y/n): y

=== Swift Tuition Calculator ===
1. Addition
2. Subtraction
3. Multiplication
4. Division
5. Power (x^y)
6. Square Root
7. Factorial
8. Exit
=================================
Choose operation (1-8): 7
Enter number for factorial: 5
Result: 5! = 120

Continue? (y/n): n

==========================================
  Thank you for using our calculator!
     Keep practicing C++ programming!
==========================================
```

## Advanced Features Added

### Enhanced Error Handling
- Factorial overflow warnings
- Negative number checks for square root
- Comprehensive input validation

### Extended Functionality
- Power calculation with integer arithmetic
- Square root using math library
- Factorial with overflow detection

### Better User Experience
- Welcome and goodbye messages
- Consistent formatting
- Clear error messages

## Code Quality Standards
- ✅ No compiler warnings with `-Wall -Wextra`
- ✅ C++98 standard compliance
- ✅ Consistent naming conventions
- ✅ Comprehensive error handling
- ✅ Clear documentation
- ✅ Proper const usage where applicable

## Next Steps
This project prepares you for:
1. **Project 3**: Adding Makefile automation
2. **Understanding build systems** for larger projects
3. **Library creation** and reuse
4. **Team development** workflows