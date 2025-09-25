# Day 1 Project Tasks - COS 110

## Overview

These projects take you through a natural progression from simple single-file programs to complex multi-file projects with proper build systems. Each project builds on the previous one, reinforcing the concepts learned in the theory section.

---

## Project 1: Basic Calculator 🧮

**Difficulty:** Beginner
**Time Estimate:** 30-45 minutes
**Concepts:** Single file, basic I/O, functions

### Task Description

Create a simple calculator that can perform basic arithmetic operations. This project focuses on getting comfortable with C++ syntax and single-file programs.

### Requirements

1. Create a file called `calculator.cpp`
2. Implement functions for: add, subtract, multiply, divide
3. Include a menu system for user interaction
4. Handle division by zero error
5. Allow multiple calculations in one session
6. Use proper function organization
7. Include appropriate comments

### Expected Output

```
Welcome to Swift Tuition Calculator!

Menu:
1. Addition
2. Subtraction
3. Multiplication
4. Division
5. Exit

Choose operation (1-5): 1
Enter first number: 10
Enter second number: 5
Result: 10 + 5 = 15

Continue? (y/n): n
Thank you for using Swift Tuition Calculator!
```

### Starter Code Structure

```cpp
#include <iostream>
using namespace std;

// Function declarations (TODO: Complete these)
int add(int a, int b);
int subtract(int a, int b);
// TODO: Add multiply and divide declarations

// Function to display menu
void displayMenu() {
    // TODO: Implement menu display
}

// Function to get user choice
int getUserChoice() {
    // TODO: Implement choice input with validation
}

// TODO: Implement calculator functions
int add(int a, int b) {
    // TODO: Implement addition
}

// TODO: Implement main function with program loop

int main() {
    // TODO: Implement main program logic
    return 0;
}
```

### Testing Checklist

- [ ] Menu displays correctly
- [ ] All four operations work correctly
- [ ] Division by zero is handled gracefully
- [ ] User can perform multiple calculations
- [ ] Input validation works (invalid menu choices)
- [ ] Program exits cleanly

### Common Issues to Avoid

1. **Division by zero:** Always check if the divisor is zero
2. **Integer division:** Consider using double for division
3. **Input validation:** Handle invalid menu choices
4. **Infinite loops:** Ensure loop termination conditions work

---

## Project 2: Multi-file Calculator 📁

**Difficulty:** Intermediate
**Time Estimate:** 45-60 minutes
**Concepts:** Header files, compilation, separate compilation

### Task Description

Refactor your calculator into multiple files to understand project organization and the compilation process.

### Requirements

1. Create `calculator.h` with function declarations
2. Create `calculator.cpp` with function implementations
3. Create `main.cpp` with the main function and menu
4. Include proper header guards in the header file
5. Compile manually using g++ commands
6. Document the compilation process

### File Structure

```
project2_multifile/
├── calculator.h      // Function declarations
├── calculator.cpp    // Function implementations
├── main.cpp         // Main program logic
├── README.md        // Compilation instructions
└── compile.sh       // Compilation script (optional)
```

### Header File (calculator.h)

```cpp
#ifndef CALCULATOR_H
#define CALCULATOR_H

// Function declarations
int add(int a, int b);
int subtract(int a, int b);
int multiply(int a, int b);
double divide(int a, int b);

// Utility functions
void displayMenu();
int getUserChoice();
void getNumbers(int& a, int& b);
bool shouldContinue();

#endif // CALCULATOR_H
```

### Implementation File (calculator.cpp)

```cpp
#include "calculator.h"
#include <iostream>
using namespace std;

// TODO: Implement all functions declared in calculator.h

int add(int a, int b) {
    // TODO: Implement
}

// TODO: Implement remaining functions
```

### Main File (main.cpp)

```cpp
#include "calculator.h"
#include <iostream>
using namespace std;

int main() {
    // TODO: Implement main program logic
    // Use functions from calculator.h
    return 0;
}
```

### Compilation Steps

```bash
# Step 1: Compile each .cpp file to object files
g++ -c calculator.cpp -o calculator.o
g++ -c main.cpp -o main.o

# Step 2: Link object files to create executable
g++ calculator.o main.o -o calculator

# Step 3: Run the program
./calculator

# Alternative: Compile everything at once
g++ calculator.cpp main.cpp -o calculator
```

### Learning Goals

- Understand header file purpose and structure
- Learn about header guards (#ifndef, #define, #endif)
- Experience the compilation and linking process
- See how changes to one file affect compilation
- Practice separating interface from implementation

### Testing Requirements

- All functionality from Project 1 must work
- Code must compile without warnings
- Demonstrate separate compilation (compile .cpp files individually)
- Show that changing only one file doesn't require recompiling everything

---

## Project 3: Makefile Master 🔨

**Difficulty:** Intermediate
**Time Estimate:** 30-45 minutes
**Concepts:** Build automation, makefiles, dependencies

### Task Description

Create a makefile to automate the build process for your multi-file calculator.

### Requirements

1. Create a `Makefile` (no extension!)
2. Include targets for: all, clean, calculator.o, main.o
3. Use variables for compiler flags and files
4. Implement proper dependencies
5. Test with: `make`, `make clean`, `make all`
6. Handle incremental compilation correctly

### Makefile Template

```makefile
# Variables - TODO: Complete these
CXX = g++
CXXFLAGS = -Wall -Wextra -std=c++98
TARGET = calculator
OBJECTS = calculator.o main.o

# Default target
all: $(TARGET)

# TODO: Create rule to link object files into executable
$(TARGET): $(OBJECTS)
	# TODO: Link command here

# TODO: Create rule to compile calculator.cpp
calculator.o: calculator.cpp calculator.h
	# TODO: Compilation command here

# TODO: Create rule to compile main.cpp
main.o: main.cpp calculator.h
	# TODO: Compilation command here

# TODO: Create clean target
clean:
	# TODO: Remove object files and executable

# Prevent make from treating these as file targets
.PHONY: clean all
```

### Complete Makefile Solution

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

# Prevent make from treating these as file targets
.PHONY: clean all
```

### Testing Your Makefile

```bash
# Test basic compilation
make

# Test clean target
make clean

# Test that only changed files recompile
touch calculator.cpp
make

# Test full rebuild
make clean && make all
```

### Common Makefile Gotchas

1. **Use TABS for indentation in commands, not spaces**
2. **File names are case-sensitive (Makefile, not makefile)**
3. **Dependencies must be listed correctly**
4. **Test thoroughly with `make clean && make`**

### Advanced Features (Optional)

```makefile
# Automatic dependency generation
%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

# Debug build
debug: CXXFLAGS += -g -DDEBUG
debug: $(TARGET)

# Help target
help:
	@echo "Available targets:"
	@echo "  all     - Build the calculator"
	@echo "  clean   - Remove generated files"
	@echo "  debug   - Build with debug information"
	@echo "  help    - Show this help message"
```

---

## Project 4: Pointer Playground 👉

**Difficulty:** Beginner-Intermediate
**Time Estimate:** 45-60 minutes
**Concepts:** Pointers, addresses, dereferencing, memory

### Task Description

Create a program that demonstrates pointer concepts through interactive exercises and educational examples.

### Requirements

1. Implement a swap function using pointers
2. Demonstrate address-of operator (&)
3. Show pointer arithmetic basics
4. Include null pointer safety checks
5. Create an interactive menu for different demonstrations
6. Provide clear explanations for each demonstration

### Functions to Implement

```cpp
// Swap two integers using pointers
void swapValues(int* a, int* b);

// Display variable value and address
void showAddresses(int& var);

// Demonstrate pointer arithmetic with arrays
void pointerArithmetic(int arr[], int size);

// Show proper null pointer handling
void nullPointerDemo();

// Main menu system
void displayMenu();
int getUserChoice();
```

### Expected Interaction

```
Swift Tuition Pointer Playground!

1. Swap Two Numbers
2. Show Memory Addresses
3. Pointer Arithmetic Demo
4. Null Pointer Safety
5. Exit

Choice: 1
Enter two numbers: 10 20
Before swap: a=10, b=20
After swap: a=20, b=10

Memory addresses:
a is stored at: 0x7fff5fbff6ac
b is stored at: 0x7fff5fbff6a8

Choice: 2
Enter a number: 42
Value: 42
Address: 0x7fff5fbff6a4
Pointer to this address: 0x7fff5fbff6a4
Value through pointer: 42
```

### Implementation Guide

#### Swap Function
```cpp
void swapValues(int* a, int* b) {
    // TODO: Check for null pointers
    if (a == nullptr || b == nullptr) {
        cout << "Error: Null pointer passed to swap!" << endl;
        return;
    }

    // TODO: Implement swap using pointers
    int temp = *a;
    *a = *b;
    *b = temp;
}
```

#### Address Demonstration
```cpp
void showAddresses(int& var) {
    cout << "Variable value: " << var << endl;
    cout << "Variable address: " << &var << endl;

    // Create pointer to the variable
    int* ptr = &var;
    cout << "Pointer value (address it holds): " << ptr << endl;
    cout << "Pointer address: " << &ptr << endl;
    cout << "Value through pointer: " << *ptr << endl;
}
```

#### Pointer Arithmetic
```cpp
void pointerArithmetic(int arr[], int size) {
    cout << "Array elements using array notation:" << endl;
    for (int i = 0; i < size; i++) {
        cout << "arr[" << i << "] = " << arr[i] << endl;
    }

    cout << "\nSame array using pointer arithmetic:" << endl;
    int* ptr = arr;  // Array name is address of first element
    for (int i = 0; i < size; i++) {
        cout << "*(ptr + " << i << ") = " << *(ptr + i) << endl;
        cout << "Address: " << (ptr + i) << endl;
    }
}
```

### Key Concepts to Demonstrate

1. **Difference between value and address**
2. **How * and & operators work**
3. **Why pointers are needed for swapping**
4. **Safe pointer practices**
5. **Relationship between arrays and pointers**

### Testing Checklist

- [ ] Swap function works correctly
- [ ] Address demonstrations show correct values
- [ ] Null pointer checks prevent crashes
- [ ] Pointer arithmetic shows array access
- [ ] Menu system works properly
- [ ] All explanations are clear and educational

---

## Project 5: Memory Manager 🧠

**Difficulty:** Advanced
**Time Estimate:** 60-90 minutes
**Concepts:** Dynamic memory, new/delete, memory management

### Task Description

Build a program that manages dynamic arrays and demonstrates proper memory allocation/deallocation practices.

### Requirements

1. Create dynamic arrays using `new`
2. Implement array resizing functionality
3. Demonstrate memory leak prevention
4. Include memory usage tracking
5. Proper error handling for allocation failures
6. Show both correct and incorrect memory practices

### Class Structure

```cpp
class DynamicArray {
private:
    int* data;           // Pointer to dynamic array
    int size;            // Current number of elements
    int capacity;        // Total allocated space
    static int allocated_count;  // Track total allocations

public:
    // Constructor
    DynamicArray(int initial_capacity = 10);

    // Destructor
    ~DynamicArray();

    // Core functionality
    void resize(int new_size);
    void push_back(int value);
    int get(int index) const;
    void set(int index, int value);
    void print() const;

    // Information methods
    int getSize() const { return size; }
    int getCapacity() const { return capacity; }
    static int getAllocatedCount() { return allocated_count; }

    // Memory management demo methods
    void demonstrateMemoryLeak();
    void demonstrateDoubleFree();
    void demonstrateDanglingPointer();
};
```

### Implementation Requirements

#### Constructor
```cpp
DynamicArray::DynamicArray(int initial_capacity) {
    if (initial_capacity <= 0) {
        initial_capacity = 10;  // Default fallback
    }

    capacity = initial_capacity;
    size = 0;

    // Allocate memory
    data = new(nothrow) int[capacity];
    if (data == nullptr) {
        cout << "Memory allocation failed!" << endl;
        capacity = 0;
        return;
    }

    allocated_count++;
    cout << "Allocated array with capacity " << capacity << endl;
}
```

#### Destructor
```cpp
DynamicArray::~DynamicArray() {
    if (data != nullptr) {
        delete[] data;
        data = nullptr;  // Prevent accidental reuse
        cout << "Deallocated array with capacity " << capacity << endl;
    }
}
```

#### Resize Function
```cpp
void DynamicArray::resize(int new_capacity) {
    if (new_capacity <= 0) {
        cout << "Invalid capacity!" << endl;
        return;
    }

    // Allocate new array
    int* new_data = new(nothrow) int[new_capacity];
    if (new_data == nullptr) {
        cout << "Resize failed: Memory allocation error!" << endl;
        return;
    }

    // Copy existing data
    int copy_size = (size < new_capacity) ? size : new_capacity;
    for (int i = 0; i < copy_size; i++) {
        new_data[i] = data[i];
    }

    // Clean up old array
    delete[] data;

    // Update to new array
    data = new_data;
    capacity = new_capacity;
    if (size > capacity) {
        size = capacity;  // Truncate if necessary
    }

    cout << "Resized array to capacity " << capacity << endl;
}
```

### Features to Implement

#### Push Back with Auto-Resize
```cpp
void DynamicArray::push_back(int value) {
    if (size >= capacity) {
        resize(capacity * 2);  // Double the capacity
    }

    if (data != nullptr) {
        data[size] = value;
        size++;
    }
}
```

#### Safe Array Access
```cpp
int DynamicArray::get(int index) const {
    if (index < 0 || index >= size || data == nullptr) {
        cout << "Index out of bounds or null data!" << endl;
        return -1;  // Error value
    }
    return data[index];
}

void DynamicArray::set(int index, int value) {
    if (index < 0 || index >= size || data == nullptr) {
        cout << "Index out of bounds or null data!" << endl;
        return;
    }
    data[index] = value;
}
```

### Memory Safety Demonstrations

#### Memory Leak Example
```cpp
void DynamicArray::demonstrateMemoryLeak() {
    cout << "\n=== Memory Leak Demonstration ===" << endl;
    cout << "Creating array but forgetting to delete..." << endl;

    int* leaked_array = new int[1000];
    // Intentionally NOT calling delete[]

    cout << "Array allocated but never freed - MEMORY LEAK!" << endl;
    cout << "In real code, you must call: delete[] leaked_array;" << endl;

    // For demo purposes, we'll actually free it to not leak in our demo
    delete[] leaked_array;
    cout << "(Cleaned up for demo purposes)" << endl;
}
```

#### Double Free Example
```cpp
void DynamicArray::demonstrateDoubleFree() {
    cout << "\n=== Double Free Demonstration ===" << endl;
    cout << "Showing what happens with double deletion..." << endl;

    int* temp_array = new int[10];
    cout << "Array allocated" << endl;

    delete[] temp_array;
    cout << "Array deleted once - OK" << endl;

    // DO NOT DO THIS IN REAL CODE:
    // delete[] temp_array;  // This would crash!
    cout << "Attempting second delete would crash the program!" << endl;
    cout << "Always set pointers to nullptr after deletion." << endl;

    temp_array = nullptr;  // Safe practice
}
```

### Main Program Structure

```cpp
int main() {
    cout << "Swift Tuition Memory Manager Demo" << endl;

    // Test basic functionality
    DynamicArray arr(5);

    // Add elements
    for (int i = 0; i < 10; i++) {
        arr.push_back(i * 10);
    }

    cout << "Array contents:" << endl;
    arr.print();

    // Test resizing
    arr.resize(20);

    // Demonstrate memory safety
    arr.demonstrateMemoryLeak();
    arr.demonstrateDoubleFree();

    cout << "Total arrays allocated: " << DynamicArray::getAllocatedCount() << endl;

    return 0;
}
```

### Memory Safety Rules to Demonstrate

1. **Every `new` must have a matching `delete`**
2. **Every `new[]` must have a matching `delete[]`**
3. **Never access deallocated memory**
4. **Check for allocation failures**
5. **Set pointers to nullptr after deletion**

### Testing Checklist

- [ ] Array creation and destruction works
- [ ] Resizing preserves existing data
- [ ] Auto-resize on push_back works
- [ ] Bounds checking prevents crashes
- [ ] Memory allocation failure handling
- [ ] Demonstrates memory leak prevention
- [ ] Shows dangerous practices safely

---

## Submission Guidelines

### Repository Structure

```
COS110-Day1-Projects/
├── project1_calculator/
│   ├── calculator.cpp
│   ├── README.md
│   └── test_output.txt
├── project2_multifile/
│   ├── calculator.h
│   ├── calculator.cpp
│   ├── main.cpp
│   ├── README.md
│   └── compile.sh
├── project3_makefile/
│   ├── Makefile
│   ├── calculator.h
│   ├── calculator.cpp
│   ├── main.cpp
│   └── README.md
├── project4_pointers/
│   ├── pointer_playground.cpp
│   ├── README.md
│   └── sample_output.txt
└── project5_memory/
    ├── memory_manager.cpp
    ├── README.md
    └── test_results.txt
```

### Compilation Requirements

- All projects must compile with: `g++ -Wall -Wextra -std=c++98`
- No compilation warnings allowed
- Projects must run on Linux/Unix systems
- Include compilation instructions in README.md

### Documentation Requirements

Each project must include:
1. **README.md** with compilation and usage instructions
2. **Code comments** explaining key concepts
3. **Sample output** demonstrating functionality
4. **Learning reflections** (what you learned)

### Grading Criteria

- **Functionality (40%):** Does the code work correctly?
- **Code Quality (30%):** Clean, readable, well-organized
- **Understanding (20%):** Comments show comprehension
- **Completeness (10%):** All requirements met

### Common Mistakes to Avoid

1. **Not following C++98 standard**
2. **Missing header guards**
3. **Improper memory management**
4. **Insufficient error handling**
5. **Poor code organization**
6. **Missing documentation**

### Bonus Challenges (Optional)

1. **Add error logging to all projects**
2. **Implement unit tests**
3. **Create a comprehensive build script**
4. **Add performance timing measurements**
5. **Implement additional calculator functions (power, factorial)**