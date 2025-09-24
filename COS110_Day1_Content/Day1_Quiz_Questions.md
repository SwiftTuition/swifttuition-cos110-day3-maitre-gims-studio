# Day 1 Quiz Questions - COS 110

## Project Structure & File Organization (15 questions)

### Question 1 (Multiple Choice)
**What is the main advantage of separating C++ code into multiple files?**
a) It makes the program run faster
b) It improves code organization and reusability
c) It reduces memory usage
d) It automatically fixes compilation errors

**Answer:** b
**Explanation:** Separating code into multiple files improves organization, makes code reusable across projects, and allows multiple developers to work on different parts simultaneously.

### Question 2 (Fill in the Blank)
**Header files in C++ typically have the extension _____ and contain function _____.**

**Answer:** .h, declarations
**Explanation:** Header files use the .h extension and contain function declarations (not implementations), class definitions, and other declarations that need to be shared between source files.

### Question 3 (Multiple Choice)
**Which of the following are good practices for organizing C++ code? (Select all that apply)**
a) Put all code in a single file for simplicity
b) Separate interface (declarations) from implementation
c) Use meaningful file names
d) Include everything in header files
e) Group related functions in the same source file

**Answer:** b, c, e
**Explanation:** Good practices include separating interface from implementation, using meaningful names, and grouping related functionality. Putting everything in one file or including implementations in headers are poor practices.

### Question 4 (True/False)
**The main advantage of using multiple files is that it allows different parts of the program to be compiled independently.**

**Answer:** True
**Explanation:** This is called separate compilation and it means you only need to recompile files that changed, not the entire program.

### Question 5 (Fill in the Blank)
**When organizing a C++ project, the _____ files contain declarations while the _____ files contain implementations.**

**Answer:** header (.h), source (.cpp)
**Explanation:** Header files (.h) contain declarations that are shared between files, while source files (.cpp) contain the actual implementations.

---

## Compilation Process (12 questions)

### Question 6 (Multiple Choice)
**What happens during the linking stage of compilation?**
a) Source code is converted to assembly language
b) Preprocessor directives are processed
c) Object files are combined into an executable
d) Syntax errors are checked

**Answer:** c
**Explanation:** During linking, the linker combines object files (.o) and resolves external references to create the final executable program.

### Question 7 (True/False)
**The C++ compilation process directly converts source code (.cpp files) into an executable program in one step.**

**Answer:** False
**Explanation:** The compilation process has multiple steps: preprocessing, compilation to assembly, assembly to object code, and finally linking object files to create an executable.

### Question 8 (Fill in the Blank)
**The four main stages of C++ compilation are: _____, _____, _____, and _____.**

**Answer:** preprocessing, compilation, assembly, linking
**Explanation:** These four stages transform source code through intermediate forms (.i, .s, .o) before creating the final executable.

### Question 9 (Multiple Choice)
**Object files typically have which extension?**
a) .exe
b) .cpp
c) .o (or .obj on Windows)
d) .h

**Answer:** c
**Explanation:** Object files contain compiled machine code that hasn't been linked yet. They use .o extension on Unix/Linux systems and .obj on Windows.

### Question 10 (Fill in the Blank)
**Object files typically have the extension _____ and contain _____ code that hasn't been linked yet.**

**Answer:** .o, machine
**Explanation:** Object files have the .o extension (or .obj on Windows) and contain machine code that has been compiled but not yet linked into an executable.

---

## Header Files & Header Guards (10 questions)

### Question 11 (Multiple Choice)
**What is the purpose of header guards in C++?**
a) To prevent header files from being included multiple times
b) To protect header files from being modified
c) To encrypt sensitive information in headers
d) To automatically generate documentation

**Answer:** a
**Explanation:** Header guards (using #ifndef, #define, #endif) prevent a header file from being included multiple times in the same compilation unit, which would cause redefinition errors.

### Question 12 (True/False)
**Header files should contain function implementations to make the code more organized.**

**Answer:** False
**Explanation:** Header files should contain declarations, not implementations. Implementations go in .cpp files to avoid multiple definition errors during linking.

### Question 13 (Fill in the Blank)
**The three parts of a header guard are: _____, _____, and _____.**

**Answer:** #ifndef, #define, #endif
**Explanation:** These preprocessor directives work together to ensure the header content is only included once per compilation unit.

### Question 14 (Multiple Choice)
**Which of the following should typically go in a header file?**
a) Function implementations
b) Function declarations
c) Global variable definitions
d) Complete program logic

**Answer:** b
**Explanation:** Header files should contain declarations (function prototypes, class definitions, etc.) that need to be shared between source files.

### Question 15 (Code Analysis)
**Given this header guard:**
```cpp
#ifndef CALCULATOR_H
#define CALCULATOR_H
// content here
#endif
```
**What happens if this header is included twice in the same file?**

a) Compilation error
b) The content is included twice
c) The content is included only once
d) Runtime error

**Answer:** c
**Explanation:** The header guard ensures that after the first inclusion, subsequent inclusions are skipped because CALCULATOR_H is already defined.

---

## Makefiles (8 questions)

### Question 16 (Multiple Choice)
**In a makefile, which syntax is used to define a variable?**
a) int CXX = g++
b) CXX := g++
c) CXX = g++
d) var CXX = g++

**Answer:** c
**Explanation:** In makefiles, variables are defined using the syntax 'VARIABLE = value'. The variable can then be referenced as $(VARIABLE).

### Question 17 (Fill in the Blank)
**In a makefile, commands must be indented with _____ (not spaces), and the general syntax is: _____ : _____**

**Answer:** tabs, target, dependencies
**Explanation:** Makefiles require TAB characters for indentation of commands. The syntax is 'target: dependencies' followed by the commands to build the target.

### Question 18 (True/False)
**The main advantage of using makefiles is that they only recompile files that have changed.**

**Answer:** True
**Explanation:** Makefiles use timestamps to determine which files need recompilation, saving time by only rebuilding what's necessary.

### Question 19 (Multiple Choice)
**What does the 'clean' target typically do in a makefile?**
a) Cleans the source code formatting
b) Removes temporary and generated files
c) Checks for syntax errors
d) Optimizes the code

**Answer:** b
**Explanation:** The clean target conventionally removes object files, executables, and other generated files to start fresh.

### Question 20 (Fill in the Blank)
**In a makefile, to reference a variable named CXXFLAGS, you would write _____.**

**Answer:** $(CXXFLAGS)
**Explanation:** Variables in makefiles are referenced using the $(VARIABLE_NAME) syntax.

---

## Memory Concepts (8 questions)

### Question 21 (Multiple Choice)
**In the memory apartment building analogy, what does each apartment represent?**
a) One bit of memory
b) One byte of memory
c) One kilobyte of memory
d) One variable

**Answer:** b
**Explanation:** In the memory apartment analogy, each apartment represents one BYTE of memory (8 bits). The apartment number is the memory address.

### Question 22 (True/False)
**In the memory apartment building analogy, each apartment represents one bit of memory.**

**Answer:** False
**Explanation:** Each apartment represents one BYTE of memory (8 bits), not one bit. The apartment number corresponds to the memory address.

### Question 23 (Fill in the Blank)
**Every variable in a C++ program has a unique _____ where it is stored in memory.**

**Answer:** address (or memory address)
**Explanation:** Each variable occupies a specific location in memory, identified by its unique memory address.

### Question 24 (Multiple Choice)
**What information does a memory address provide?**
a) The value stored in a variable
b) The type of a variable
c) The location where a variable is stored
d) The name of a variable

**Answer:** c
**Explanation:** A memory address is simply a location identifier - it tells you WHERE something is stored, not what is stored there.

---

## Pointer Fundamentals (12 questions)

### Question 25 (Multiple Choice)
**What does a pointer store?**
a) The value of a variable
b) The name of a variable
c) The memory address of a variable
d) The type of a variable

**Answer:** c
**Explanation:** A pointer stores the memory address where a variable is located, not the value itself. This allows indirect access to the variable.

### Question 26 (Fill in the Blank)
**The _____ operator is used to get the address of a variable, while the _____ operator is used to dereference a pointer.**

**Answer:** &, *
**Explanation:** The address-of operator (&) gets the memory address of a variable. The dereference operator (*) accesses the value stored at the address contained in a pointer.

### Question 27 (Multiple Choice)
**Which of the following correctly declares a pointer to an integer?**
a) int ptr;
b) int* ptr;
c) pointer int ptr;
d) int ptr*;

**Answer:** b
**Explanation:** A pointer to an integer is declared as 'int* ptr;' or 'int *ptr;'. The asterisk indicates that ptr is a pointer to an int.

### Question 28 (Code Analysis)
**Consider this code:**
```cpp
int x = 42;
int* ptr = &x;
cout << *ptr << endl;
```
**What will be printed?**
a) The address of x
b) 42
c) The address of ptr
d) Compilation error

**Answer:** b
**Explanation:** *ptr dereferences the pointer, giving us the value stored at the address ptr points to. Since ptr points to x, and x contains 42, the output is 42.

### Question 29 (True/False)
**Dereferencing a null pointer is safe and will print 0.**

**Answer:** False
**Explanation:** Dereferencing a null pointer causes undefined behavior, typically resulting in a program crash (segmentation fault).

### Question 30 (Multiple Choice)
**What is the recommended way to initialize a pointer that doesn't point to anything yet?**
a) Don't initialize it
b) Set it to 0
c) Set it to nullptr
d) Set it to empty string

**Answer:** c
**Explanation:** In modern C++, nullptr is the recommended way to initialize a null pointer. It's type-safe and clearer than using 0 or NULL.

---

## Pointer Operations & Safety (10 questions)

### Question 31 (Fill in the Blank)
**Before dereferencing a pointer, you should always check if it is _____ to avoid undefined behavior.**

**Answer:** nullptr (or null)
**Explanation:** Dereferencing a null pointer causes undefined behavior. Always check if(ptr != nullptr) before using *ptr.

### Question 32 (Multiple Choice)
**Which of the following is a dangerous practice with pointers?**
a) Initializing pointers to nullptr
b) Checking for null before dereferencing
c) Using uninitialized pointers
d) Declaring pointers with meaningful names

**Answer:** c
**Explanation:** Using uninitialized pointers is extremely dangerous as they contain random memory addresses, leading to undefined behavior when dereferenced.

### Question 33 (True/False)
**The following code is safe:**
```cpp
int* ptr;
*ptr = 5;
```

**Answer:** False
**Explanation:** This code uses an uninitialized pointer, which contains a random memory address. Writing to this address causes undefined behavior.

### Question 34 (Code Analysis)
**What's wrong with this code?**
```cpp
int* createNumber() {
    int x = 10;
    return &x;
}
```
a) Nothing wrong
b) Returns address of local variable
c) Syntax error
d) Memory leak

**Answer:** b
**Explanation:** This returns the address of a local variable that will be destroyed when the function ends, creating a dangling pointer.

### Question 35 (Fill in the Blank)
**A _____ pointer is one that points to memory that has been freed or is no longer valid.**

**Answer:** dangling
**Explanation:** Dangling pointers point to memory that has been deallocated or is no longer accessible, making them dangerous to use.

---

## Advanced Concepts (5 questions)

### Question 36 (Multiple Choice)
**Why are pointers important in C++? (Select all that apply)**
a) Dynamic memory allocation
b) Efficient parameter passing
c) Building data structures
d) Making code run faster automatically

**Answer:** a, b, c
**Explanation:** Pointers are essential for dynamic memory allocation, efficient parameter passing (avoiding copies), and building complex data structures like linked lists.

### Question 37 (True/False)
**Pointers always make programs faster than using regular variables.**

**Answer:** False
**Explanation:** Pointers don't automatically make programs faster. They provide flexibility and enable certain programming patterns, but can add overhead through indirection.

### Question 38 (Fill in the Blank)
**The main reasons to use pointers are: dynamic _____ allocation, efficient _____ passing, and building complex _____ structures.**

**Answer:** memory, parameter, data
**Explanation:** These are the three primary use cases for pointers in C++ programming.

### Question 39 (Multiple Choice)
**What is pointer arithmetic primarily used for?**
a) Mathematical calculations
b) Navigating through arrays
c) String manipulation
d) Memory optimization

**Answer:** b
**Explanation:** Pointer arithmetic is mainly used to navigate through arrays and contiguous memory blocks efficiently.

### Question 40 (True/False)
**In C++, array names are essentially constant pointers to the first element.**

**Answer:** True
**Explanation:** An array name represents the address of the first element and cannot be changed, making it similar to a constant pointer.

---

## Detailed Compilation Process (15 additional questions)

### Question 41 (Code Analysis)
**Given this file structure:**
```
project/
├── main.cpp
├── utils.cpp
├── utils.h
└── Makefile
```
**If you modify only utils.h, which files need to be recompiled?**
a) Only utils.cpp
b) Only main.cpp
c) Both main.cpp and utils.cpp
d) None of them

**Answer:** c
**Explanation:** Both files that include utils.h need to be recompiled because the header contains declarations they depend on.

### Question 42 (Multiple Choice)
**What happens during the preprocessing stage?**
a) Syntax errors are found
b) #include directives copy file contents
c) Object files are created
d) The executable is generated

**Answer:** b
**Explanation:** The preprocessor handles #include directives by literally copying the contents of included files into the source file.

### Question 43 (Fill in the Blank)
**The command `g++ -E source.cpp` will stop after the _____ stage and produce a _____ file.**

**Answer:** preprocessing, .i
**Explanation:** The -E flag tells g++ to stop after preprocessing and output the preprocessed source to a .i file.

### Question 44 (True/False)
**Object files contain human-readable assembly code.**

**Answer:** False
**Explanation:** Object files contain binary machine code, not human-readable assembly. Assembly code is in .s files.

### Question 45 (Multiple Choice)
**Which compilation flag is used to generate debugging information?**
a) -O2
b) -g
c) -Wall
d) -std=c++98

**Answer:** b
**Explanation:** The -g flag includes debugging symbols in the compiled code, allowing debuggers to work with the program.

### Question 46 (Code Analysis)
**What does this compilation command do?**
```bash
g++ -c calculator.cpp -o calculator.o
```
a) Creates an executable named calculator.o
b) Compiles and links to create calculator.o
c) Compiles only, creating object file calculator.o
d) Preprocesses calculator.cpp

**Answer:** c
**Explanation:** The -c flag means "compile only" - it creates an object file without linking.

### Question 47 (Fill in the Blank)
**The _____ flag enables all common warnings, while _____ enables extra warnings beyond that.**

**Answer:** -Wall, -Wextra
**Explanation:** -Wall enables common warnings, and -Wextra enables additional warnings for even stricter code checking.

### Question 48 (Multiple Choice)
**What does the linker resolve?**
a) Syntax errors
b) External function references
c) Preprocessor directives
d) Variable types

**Answer:** b
**Explanation:** The linker resolves external references - connecting function calls to their implementations across different object files.

### Question 49 (True/False)
**The assembly stage converts C++ code directly to machine code.**

**Answer:** False
**Explanation:** The assembly stage converts assembly code to machine code. C++ is converted to assembly in the compilation stage.

### Question 50 (Code Analysis)
**If you have these files: main.o, utils.o, helper.o, what command links them into an executable called "program"?**
a) g++ -c main.o utils.o helper.o -o program
b) g++ main.o utils.o helper.o -o program
c) g++ -link main.o utils.o helper.o program
d) ld main.o utils.o helper.o -o program

**Answer:** b
**Explanation:** g++ without -c flag links object files. The -o flag specifies the output executable name.

### Question 51 (Fill in the Blank)
**During compilation, _____ files are converted to _____ files, then to _____ files, and finally linked into an executable.**

**Answer:** .cpp, .o (object), .exe (executable)
**Explanation:** The progression is source (.cpp) → object (.o) → executable (.exe or no extension on Unix).

### Question 52 (Multiple Choice)
**Which of these happens FIRST in the compilation process?**
a) Assembly to machine code
b) Linking object files
c) Expanding #include directives
d) Converting C++ to assembly

**Answer:** c
**Explanation:** Preprocessing (including expanding #include) happens first, before any actual compilation.

### Question 53 (True/False)
**You can link object files created with different compiler flags.**

**Answer:** True
**Explanation:** As long as the object files are compatible (same architecture, ABI), they can be linked regardless of the compilation flags used.

### Question 54 (Code Analysis)
**What's the difference between these two commands?**
```bash
g++ main.cpp utils.cpp -o program
g++ -c main.cpp && g++ -c utils.cpp && g++ main.o utils.o -o program
```
a) The first is faster
b) They produce different executables
c) The second allows partial recompilation
d) The first includes debugging information

**Answer:** c
**Explanation:** The second approach creates separate object files, allowing you to recompile only changed source files in future builds.

### Question 55 (Fill in the Blank)
**The _____ contains the machine code instructions, while the _____ contains metadata about functions and variables for debugging.**

**Answer:** object file, symbol table
**Explanation:** Object files contain the compiled machine code, and symbol tables contain debugging and linking information.

---

## Advanced Header File Concepts (12 additional questions)

### Question 56 (Code Analysis)
**What's wrong with this header file?**
```cpp
// math_utils.h
int globalCounter = 0;  // Line 1
int add(int a, int b);  // Line 2
```
a) Missing header guard
b) Global variable definition in header
c) Both a and b
d) Nothing wrong

**Answer:** c
**Explanation:** Headers should have guards AND should not define variables (only declare them) to avoid multiple definition errors.

### Question 57 (Multiple Choice)
**What's the difference between these two include styles?**
```cpp
#include <iostream>
#include "myheader.h"
```
a) No difference
b) Angle brackets for system headers, quotes for user headers
c) Quotes are faster
d) Angle brackets work only on Unix

**Answer:** b
**Explanation:** Angle brackets tell the preprocessor to search system directories, while quotes search local directories first.

### Question 58 (Fill in the Blank)
**The directive _____ is an alternative to traditional header guards in modern compilers.**

**Answer:** #pragma once
**Explanation:** #pragma once is a modern alternative that's shorter and less error-prone than #ifndef guards.

### Question 59 (True/False)
**Header files should contain complete function implementations for better performance.**

**Answer:** False
**Explanation:** Headers should contain only declarations. Implementations in headers can cause multiple definition errors and bloated object files.

### Question 60 (Code Analysis)
**This header file is included in 5 different .cpp files. What happens?**
```cpp
// config.h - no header guard
#define MAX_SIZE 100
struct Point { int x, y; };
```
a) Compilation error
b) 5 copies of Point struct
c) Runtime error
d) Works fine

**Answer:** a
**Explanation:** Without header guards, multiple inclusions cause redefinition errors for the struct.

### Question 61 (Multiple Choice)
**When should you use forward declarations instead of including headers?**
a) Always
b) When you only need to declare pointers or references
c) Never
d) Only in .cpp files

**Answer:** b
**Explanation:** Forward declarations are sufficient when you only need to declare pointers/references, reducing compilation dependencies.

### Question 62 (Fill in the Blank)
**A _____ declaration tells the compiler that a class exists without including its full definition.**

**Answer:** forward
**Explanation:** Forward declarations reduce compile-time dependencies by providing minimal information about a type.

### Question 63 (Code Analysis)
**Which version is better for a header file?**
```cpp
// Version A
#include "LargeClass.h"
void processData(LargeClass* data);

// Version B
class LargeClass;  // forward declaration
void processData(LargeClass* data);
```
a) Version A
b) Version B
c) No difference
d) Both are wrong

**Answer:** b
**Explanation:** Version B uses forward declaration, reducing compilation time and dependencies.

### Question 64 (True/False)
**Including a header file multiple times in the same source file always causes errors.**

**Answer:** False
**Explanation:** Proper header guards prevent errors from multiple inclusions.

### Question 65 (Multiple Choice)
**What happens if you put this in a header file included by multiple source files?**
```cpp
static int counter = 0;
```
a) Compilation error
b) Each source file gets its own copy
c) All files share one copy
d) Linker error

**Answer:** b
**Explanation:** Static variables in headers create separate instances in each compilation unit that includes them.

### Question 66 (Fill in the Blank)
**The _____ keyword in a header file creates a separate copy of the variable in each source file that includes it.**

**Answer:** static
**Explanation:** Static linkage means each compilation unit gets its own copy of the variable.

### Question 67 (Code Analysis)
**What's the purpose of this pattern?**
```cpp
// utils.h
extern int globalConfig;
void setConfig(int value);

// utils.cpp
int globalConfig = 0;
void setConfig(int value) { globalConfig = value; }
```
a) Creating multiple global variables
b) Proper way to share a global variable
c) Header guard implementation
d) Forward declaration example

**Answer:** b
**Explanation:** This shows the correct way to share a global variable: declare with extern in header, define in one source file.

---

## Comprehensive Makefile Scenarios (18 additional questions)

### Question 68 (Code Analysis)
**What does this makefile rule do?**
```makefile
%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@
```
a) Compiles all .cpp files
b) Creates a pattern rule for any .cpp to .o conversion
c) Links object files
d) Cleans object files

**Answer:** b
**Explanation:** This is a pattern rule that tells make how to create any .o file from the corresponding .cpp file.

### Question 69 (Fill in the Blank)
**In makefile automatic variables, _____ represents the target name and _____ represents the first dependency.**

**Answer:** $@, $<
**Explanation:** $@ is the target being built, $< is the first prerequisite (dependency).

### Question 70 (True/False)
**Spaces can be used instead of tabs for indenting commands in makefiles.**

**Answer:** False
**Explanation:** Makefiles specifically require TAB characters for command indentation. Spaces will cause errors.

### Question 71 (Multiple Choice)
**What happens when you run 'make clean' with this rule?**
```makefile
clean:
	rm -f *.o program
```
a) Removes all .o files and program
b) Only removes program
c) Creates clean.o file
d) Compilation error

**Answer:** a
**Explanation:** The clean target removes all object files (*.o) and the program executable.

### Question 72 (Code Analysis)
**Why might this makefile rule not work as expected?**
```makefile
program: main.o utils.o
    g++ main.o utils.o -o program
```
a) Wrong syntax
b) Missing dependencies
c) Used spaces instead of tabs
d) Incorrect compiler

**Answer:** c
**Explanation:** The indentation uses spaces instead of the required TAB character.

### Question 73 (Fill in the Blank)
**The _____ target is typically used to remove generated files, and it should be marked as _____ since it doesn't create a file.**

**Answer:** clean, .PHONY
**Explanation:** clean removes files and is marked .PHONY because it's not creating a file named "clean".

### Question 74 (Multiple Choice)
**What does the .PHONY directive do?**
a) Creates temporary files
b) Marks targets that don't create files
c) Enables parallel compilation
d) Sets compiler flags

**Answer:** b
**Explanation:** .PHONY tells make that these targets don't create files with the same name as the target.

### Question 75 (Code Analysis)
**In this makefile, what determines if main.o needs to be rebuilt?**
```makefile
main.o: main.cpp utils.h config.h
	g++ -c main.cpp
```
a) Only if main.cpp changes
b) If any of main.cpp, utils.h, or config.h change
c) Only if utils.h changes
d) Every time make is run

**Answer:** b
**Explanation:** Make checks timestamps of all dependencies. If any are newer than the target, it rebuilds.

### Question 76 (True/False)
**This makefile variable assignment is correct:**
```makefile
CXXFLAGS = -Wall -g -std=c++98
```

**Answer:** True
**Explanation:** This is the correct syntax for defining variables in makefiles.

### Question 77 (Multiple Choice)
**What's the advantage of using variables in makefiles?**
a) Makes compilation faster
b) Allows easy modification of settings
c) Enables debugging
d) Creates smaller executables

**Answer:** b
**Explanation:** Variables make it easy to change compiler, flags, or file lists in one place.

### Question 78 (Fill in the Blank)
**To reference a makefile variable named SOURCES, you write _____.**

**Answer:** $(SOURCES)
**Explanation:** Variables are referenced using $(VARIABLE_NAME) syntax in makefiles.

### Question 79 (Code Analysis)
**What's wrong with this makefile dependency?**
```makefile
utils.o: utils.cpp
	g++ -c utils.cpp
```
a) Missing header dependencies
b) Wrong compiler command
c) Incorrect target name
d) Nothing wrong

**Answer:** a
**Explanation:** If utils.cpp includes header files, they should be listed as dependencies.

### Question 80 (Multiple Choice)
**Which makefile feature allows compiling multiple files simultaneously?**
a) Variables
b) Pattern rules
c) Parallel execution (-j flag)
d) .PHONY targets

**Answer:** c
**Explanation:** The -j flag enables parallel compilation of independent targets.

### Question 81 (True/False)
**Makefile targets are executed in the order they appear in the file.**

**Answer:** False
**Explanation:** Targets are executed based on dependencies, not file order. Make analyzes the dependency graph.

### Question 82 (Code Analysis)
**What does this makefile construct do?**
```makefile
SOURCES = main.cpp utils.cpp helper.cpp
OBJECTS = $(SOURCES:.cpp=.o)
```
a) Creates a syntax error
b) Converts .cpp filenames to .o filenames
c) Compiles all source files
d) Links object files

**Answer:** b
**Explanation:** This substitution reference replaces .cpp with .o in the SOURCES list.

### Question 83 (Fill in the Blank)
**The command _____ runs the default target, while _____ runs a specific target named 'clean'.**

**Answer:** make, make clean
**Explanation:** 'make' alone runs the first target or the one specified by .DEFAULT. 'make target' runs a specific target.

### Question 84 (Multiple Choice)
**What happens if a makefile target depends on a file that doesn't exist?**
a) Make ignores the dependency
b) Make tries to create the file using other rules
c) Compilation error
d) Make skips the target

**Answer:** b
**Explanation:** Make searches for rules to create missing dependencies.

### Question 85 (Code Analysis)
**This makefile has what type of error?**
```makefile
program: main.o utils.o
	g++ main.o utils.o -o program

main.o: main.cpp
	g++ -c main.cpp

utils.o: utils.cpp
	g++ -c utils.cpp

utils.o: utils.cpp utils.h
	g++ -c utils.cpp
```
a) Syntax error
b) Duplicate target definition
c) Missing dependencies
d) Wrong compiler flags

**Answer:** b
**Explanation:** utils.o is defined twice with different dependencies, which is an error.

---

## Memory and Pointer Deep Dive (25 additional questions)

### Question 86 (Code Analysis)
**What's the output of this code?**
```cpp
int arr[] = {10, 20, 30};
int* ptr = arr;
cout << *(ptr + 1) << endl;
```
a) 10
b) 20
c) 30
d) Address of arr[1]

**Answer:** b
**Explanation:** ptr points to arr[0]. ptr + 1 points to arr[1], and *(ptr + 1) dereferences to get the value 20.

### Question 87 (Multiple Choice)
**In pointer arithmetic, adding 1 to an int* pointer moves it by:**
a) 1 byte
b) 4 bytes (typically)
c) 8 bytes
d) Depends on the compiler

**Answer:** b
**Explanation:** Pointer arithmetic is scaled by the size of the pointed-to type. For int (typically 4 bytes), +1 moves 4 bytes.

### Question 88 (Fill in the Blank)
**Array name _____ is essentially a _____ pointer to the first element.**

**Answer:** arr, constant
**Explanation:** The array name is a constant pointer - it always points to the first element and cannot be reassigned.

### Question 89 (True/False)
**These two expressions are equivalent:**
```cpp
arr[i]  and  *(arr + i)
```

**Answer:** True
**Explanation:** Array subscript notation is syntactic sugar for pointer arithmetic and dereferencing.

### Question 90 (Code Analysis)
**What does this function do?**
```cpp
int* findMax(int arr[], int size) {
    int* max = arr;
    for (int i = 1; i < size; i++) {
        if (arr[i] > *max) {
            max = &arr[i];
        }
    }
    return max;
}
```
a) Returns the maximum value
b) Returns a pointer to the maximum element
c) Finds the index of maximum element
d) Sorts the array

**Answer:** b
**Explanation:** The function returns a pointer to the array element with the maximum value.

### Question 91 (Multiple Choice)
**What's the difference between these declarations?**
```cpp
int* ptr1, ptr2;
int *ptr1, *ptr2;
```
a) No difference
b) First declares ptr2 as int, second as int*
c) First is invalid syntax
d) Second is invalid syntax

**Answer:** b
**Explanation:** In the first line, only ptr1 is a pointer; ptr2 is an int. The * applies only to the immediately following identifier.

### Question 92 (Fill in the Blank)
**The expression _____ gives the number of elements between two pointers pointing into the same array.**

**Answer:** ptr2 - ptr1
**Explanation:** Subtracting pointers gives the number of elements (not bytes) between them.

### Question 93 (Code Analysis)
**What's the result of this code?**
```cpp
int arr[] = {1, 2, 3, 4, 5};
int* start = arr;
int* end = arr + 5;
cout << end - start << endl;
```
a) 5
b) 20
c) 4
d) Undefined

**Answer:** a
**Explanation:** Pointer subtraction gives the number of elements between pointers. end - start = 5 elements.

### Question 94 (True/False)
**This code is safe:**
```cpp
int arr[3] = {1, 2, 3};
int* ptr = arr + 3;
// Don't dereference ptr
```

**Answer:** True
**Explanation:** Pointing one element past the end of an array is legal (but dereferencing it is not).

### Question 95 (Multiple Choice)
**What happens when you dereference a pointer to an array element that's out of bounds?**
a) Returns 0
b) Compilation error
c) Undefined behavior
d) Runtime exception

**Answer:** c
**Explanation:** Accessing out-of-bounds memory through pointers causes undefined behavior.

### Question 96 (Code Analysis)
**What's wrong with this swap function?**
```cpp
void swap(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
}
```
a) Syntax error
b) Swaps local copies, not original variables
c) Missing return statement
d) Incorrect parameter types

**Answer:** b
**Explanation:** This swaps the local parameter copies. The original variables passed to the function are unchanged.

### Question 97 (Fill in the Blank)
**To allow a function to modify the original variables, you must pass _____ instead of values.**

**Answer:** pointers (or addresses)
**Explanation:** Passing pointers allows the function to access and modify the original memory locations.

### Question 98 (Multiple Choice)
**Which parameter passing method is most efficient for large objects?**
a) Pass by value
b) Pass by pointer
c) Pass by reference
d) Both b and c

**Answer:** d
**Explanation:** Both pointers and references avoid copying large objects, passing only an address.

### Question 99 (Code Analysis)
**What does this function return?**
```cpp
char* mystery(char* str) {
    char* result = str;
    while (*str != '\0') {
        str++;
    }
    return str;
}
```
a) Pointer to start of string
b) Pointer to end of string (null terminator)
c) Length of string
d) Copy of the string

**Answer:** b
**Explanation:** The function advances str to the null terminator and returns that position.

### Question 100 (True/False)
**Pointer arithmetic works the same way on all data types.**

**Answer:** False
**Explanation:** Pointer arithmetic is scaled by the size of the pointed-to type (1 for char, 4 for int, etc.).

### Question 101 (Fill in the Blank)
**When comparing pointers, _____ is legal only if the pointers point to elements of the same array.**

**Answer:** subtraction (or arithmetic comparison)
**Explanation:** Pointer arithmetic and comparison are only defined for pointers within the same array or object.

### Question 102 (Code Analysis)
**What's the output?**
```cpp
int x = 10, y = 20;
int* p1 = &x;
int* p2 = &y;
cout << (p1 < p2) << endl;
```
a) true
b) false
c) Undefined behavior
d) Compilation error

**Answer:** c
**Explanation:** Comparing pointers to different objects has undefined behavior.

### Question 103 (Multiple Choice)
**What's a dangling pointer?**
a) A pointer that points to nullptr
b) A pointer that points to freed/invalid memory
c) An uninitialized pointer
d) A pointer to a constant

**Answer:** b
**Explanation:** Dangling pointers point to memory that has been freed or is no longer valid.

### Question 104 (Code Analysis)
**What's the problem with this code?**
```cpp
int* createArray() {
    int arr[10] = {0};
    return arr;
}
```
a) Array is too small
b) Returns address of local array
c) Syntax error
d) Memory leak

**Answer:** b
**Explanation:** Returns a pointer to a local array that will be destroyed when the function ends.

### Question 105 (True/False)
**Using a dangling pointer always causes a program crash.**

**Answer:** False
**Explanation:** Dangling pointers cause undefined behavior, which might crash, corrupt data, or appear to work.

### Question 106 (Fill in the Blank)
**A pointer that has been freed but not set to nullptr is called a _____ pointer.**

**Answer:** dangling
**Explanation:** After freeing memory, the pointer still holds the old address but the memory is no longer valid.

### Question 107 (Multiple Choice)
**What's the best practice after deleting a pointer?**
a) Delete it again
b) Set it to nullptr
c) Use it immediately
d) Don't do anything

**Answer:** b
**Explanation:** Setting freed pointers to nullptr prevents accidental use and makes debugging easier.

### Question 108 (Code Analysis)
**What does this code demonstrate?**
```cpp
int* ptr = new int(42);
delete ptr;
ptr = nullptr;
```
a) Memory leak
b) Dangling pointer
c) Good memory management
d) Double deletion

**Answer:** c
**Explanation:** This shows proper memory management: allocate, use, delete, and nullify.

### Question 109 (True/False)
**Memory allocated with 'new' is automatically freed when the pointer goes out of scope.**

**Answer:** False
**Explanation:** Memory allocated with 'new' must be explicitly freed with 'delete'. Only the pointer variable itself is automatically destroyed.

### Question 110 (Fill in the Blank)
**Forgetting to call _____ after using _____ causes a memory leak.**

**Answer:** delete, new
**Explanation:** Every 'new' must be paired with a corresponding 'delete' to prevent memory leaks.

---

## Practical Debugging and Problem Solving (20 additional questions)

### Question 111 (Code Analysis)
**This code has a bug. What's wrong?**
```cpp
int arr[5];
for (int i = 0; i <= 5; i++) {
    arr[i] = i * 2;
}
```
a) Wrong array size
b) Array index out of bounds
c) Incorrect loop increment
d) Missing initialization

**Answer:** b
**Explanation:** The loop accesses arr[5], but valid indices are 0-4. Should be i < 5, not i <= 5.

### Question 112 (Multiple Choice)
**What debugging technique is most helpful for pointer problems?**
a) Adding more comments
b) Using a debugger to inspect memory
c) Increasing compiler warnings
d) Running the program faster

**Answer:** b
**Explanation:** Debuggers let you inspect pointer values and memory contents, essential for diagnosing pointer issues.

### Question 113 (Fill in the Blank)
**The compiler flag _____ enables address sanitizer, which helps detect memory errors at runtime.**

**Answer:** -fsanitize=address
**Explanation:** Address sanitizer is a runtime tool that detects buffer overflows, use-after-free, and other memory errors.

### Question 114 (True/False)
**Valgrind is a tool that can detect memory leaks in C++ programs.**

**Answer:** True
**Explanation:** Valgrind is a powerful tool for detecting memory leaks, buffer overflows, and other memory-related errors.

### Question 115 (Code Analysis)
**What will happen when this code runs?**
```cpp
int* ptr = nullptr;
if (ptr = nullptr) {  // Note: single =
    cout << "Pointer is null" << endl;
} else {
    cout << *ptr << endl;
}
```
a) Prints "Pointer is null"
b) Crash due to null dereference
c) Prints garbage value
d) Compilation error

**Answer:** b
**Explanation:** The condition uses assignment (=) not comparison (==), so ptr is assigned nullptr and the condition is false, leading to dereferencing nullptr.

### Question 116 (Multiple Choice)
**Which compiler flag helps catch common programming errors?**
a) -O2
b) -g
c) -Wall
d) -std=c++98

**Answer:** c
**Explanation:** -Wall enables many useful warnings that can catch common errors like uninitialized variables.

### Question 117 (Fill in the Blank)
**A _____ error occurs when memory is accessed outside the bounds of an allocated block.**

**Answer:** buffer overflow (or bounds error)
**Explanation:** Buffer overflows happen when code writes past the end of an array or allocated memory block.

### Question 118 (Code Analysis)
**What's the likely cause of a segmentation fault in this code?**
```cpp
char* str = nullptr;
strcpy(str, "Hello");
```
a) String too long
b) Missing header
c) Copying to null pointer
d) Wrong function

**Answer:** c
**Explanation:** strcpy tries to copy to the address stored in str, but str is null, causing a segmentation fault.

### Question 119 (True/False)
**Stack overflow typically occurs due to excessive recursive function calls.**

**Answer:** True
**Explanation:** Each function call uses stack space. Excessive recursion (or very large local arrays) can exhaust the stack.

### Question 120 (Multiple Choice)
**What does this error message typically indicate?**
```
error: use of undeclared identifier 'myFunction'
```
a) Function is not implemented
b) Function is not declared in current scope
c) Function has wrong parameters
d) Linking error

**Answer:** b
**Explanation:** The compiler doesn't know about myFunction - either it's not declared or the declaration isn't visible.

### Question 121 (Fill in the Blank)
**The error "multiple definition of 'function'" usually occurs when a function is _____ in a header file that's included multiple times.**

**Answer:** implemented (or defined)
**Explanation:** Function implementations in headers cause multiple definitions when the header is included in multiple source files.

### Question 122 (Code Analysis)
**Why might this code cause a linking error?**
```cpp
// main.cpp
int add(int a, int b);  // declaration only
int main() {
    return add(5, 3);
}
```
a) Syntax error
b) Missing implementation of add
c) Wrong return type
d) Incorrect parameters

**Answer:** b
**Explanation:** The function is declared but not implemented anywhere, causing an "undefined reference" linking error.

### Question 123 (True/False)
**Runtime errors are always easier to debug than compile-time errors.**

**Answer:** False
**Explanation:** Runtime errors can be harder to debug because they may not always occur and might corrupt data silently.

### Question 124 (Multiple Choice)
**What's the difference between a warning and an error?**
a) Warnings are more serious
b) Errors prevent compilation, warnings don't
c) No difference
d) Warnings only occur at runtime

**Answer:** b
**Explanation:** Errors stop compilation, while warnings indicate potential problems but allow compilation to continue.

### Question 125 (Fill in the Blank)
**When debugging pointer issues, it's helpful to print both the _____ and the _____ that the pointer contains.**

**Answer:** address, value
**Explanation:** Printing both &ptr (where ptr lives) and ptr (what address ptr contains) helps understand pointer relationships.

### Question 126 (Code Analysis)
**What debugging information would be most helpful for this crash?**
```cpp
int* arr = new int[10];
// ... some code ...
delete[] arr;
// ... more code ...
arr[5] = 42;  // Crash here
```
a) Variable values
b) Function call stack
c) Memory allocation history
d) Compiler version

**Answer:** c
**Explanation:** This is use-after-free. Knowing when memory was allocated/freed helps identify the bug.

### Question 127 (True/False)
**Adding print statements is an effective debugging technique for understanding program flow.**

**Answer:** True
**Explanation:** Strategic print statements can help trace program execution and variable values, especially when debuggers aren't available.

### Question 128 (Multiple Choice)
**What's the best first step when your program crashes?**
a) Rewrite the entire program
b) Check recent changes
c) Add more features
d) Optimize the code

**Answer:** b
**Explanation:** Check what changed recently - the bug is often in new code or modifications.

### Question 129 (Fill in the Blank)
**The technique of reducing a failing program to the smallest possible example is called creating a _____ example.**

**Answer:** minimal (or minimal reproducible)
**Explanation:** Minimal examples isolate the problem and make debugging much easier.

### Question 130 (Code Analysis)
**What's the most likely cause of this compiler error?**
```
error: expected ';' before 'int'
```
a) Missing semicolon on previous line
b) Wrong variable type
c) Missing header include
d) Syntax error in current line

**Answer:** a
**Explanation:** This error usually means the previous statement is missing a semicolon, confusing the parser.

---

## Quiz Metadata

**Total Questions:** 130
**Passing Score:** 70% (91 correct answers)
**Topics Covered:**
- Project Structure & File Organization (15 questions)
- Compilation Process (27 questions)
- Header Files & Header Guards (22 questions)
- Makefiles (26 questions)
- Memory Concepts (8 questions)
- Pointer Fundamentals (37 questions)
- Pointer Operations & Safety (35 questions)
- Advanced Concepts (5 questions)
- Debugging & Problem Solving (20 questions)

**Question Types:**
- Multiple Choice: 68 questions
- Fill in the Blank: 32 questions
- True/False: 18 questions
- Code Analysis: 42 questions

**Estimated Time:** 2.5-3 hours
**Retakes:** Unlimited
**Difficulty Progression:** Basic → Intermediate → Advanced → Expert