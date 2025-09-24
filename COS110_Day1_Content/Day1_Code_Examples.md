# Day 1 Code Examples - Complete Working Programs

This file contains all the complete, working code examples for Day 1. Each example is designed to be compiled and run independently, demonstrating the concepts we've learned.

---

## Table of Contents
1. [Basic Project Structure Examples](#basic-project-structure-examples)
2. [Compilation Process Demonstrations](#compilation-process-demonstrations)
3. [Header File Examples](#header-file-examples)
4. [Makefile Examples](#makefile-examples)
5. [Memory and Address Examples](#memory-and-address-examples)
6. [Pointer Basic Operations](#pointer-basic-operations)
7. [Pointer and Array Examples](#pointer-and-array-examples)
8. [Practical Pointer Applications](#practical-pointer-applications)
9. [Common Mistakes and Fixes](#common-mistakes-and-fixes)

---

## Basic Project Structure Examples

### Example 1: Single File vs Multiple Files

**single_file.cpp** (What NOT to do for larger programs):
```cpp
#include <iostream>
#include <string>
using namespace std;

// Calculator functions
int add(int a, int b) {
    return a + b;
}

int subtract(int a, int b) {
    return a - b;
}

int multiply(int a, int b) {
    return a * b;
}

double divide(double a, double b) {
    if (b == 0) {
        cout << "Error: Division by zero!" << endl;
        return 0;
    }
    return a / b;
}

// String utilities
string toUpperCase(string str) {
    for (int i = 0; i < str.length(); i++) {
        if (str[i] >= 'a' && str[i] <= 'z') {
            str[i] = str[i] - 'a' + 'A';
        }
    }
    return str;
}

// Main program
int main() {
    cout << "Calculator and String Utilities Demo" << endl;

    // Calculator demo
    cout << "5 + 3 = " << add(5, 3) << endl;
    cout << "10 - 4 = " << subtract(10, 4) << endl;
    cout << "6 * 7 = " << multiply(6, 7) << endl;
    cout << "15 / 3 = " << divide(15, 3) << endl;

    // String demo
    string name = "swift tuition";
    cout << "Original: " << name << endl;
    cout << "Uppercase: " << toUpperCase(name) << endl;

    return 0;
}
```

**Better approach - Multiple files:**

**calculator.h**:
```cpp
#ifndef CALCULATOR_H
#define CALCULATOR_H

int add(int a, int b);
int subtract(int a, int b);
int multiply(int a, int b);
double divide(double a, double b);

#endif
```

**calculator.cpp**:
```cpp
#include "calculator.h"
#include <iostream>
using namespace std;

int add(int a, int b) {
    return a + b;
}

int subtract(int a, int b) {
    return a - b;
}

int multiply(int a, int b) {
    return a * b;
}

double divide(double a, double b) {
    if (b == 0) {
        cout << "Error: Division by zero!" << endl;
        return 0;
    }
    return a / b;
}
```

**string_utils.h**:
```cpp
#ifndef STRING_UTILS_H
#define STRING_UTILS_H

#include <string>

std::string toUpperCase(std::string str);
std::string toLowerCase(std::string str);
int stringLength(const char* str);

#endif
```

**string_utils.cpp**:
```cpp
#include "string_utils.h"

std::string toUpperCase(std::string str) {
    for (int i = 0; i < str.length(); i++) {
        if (str[i] >= 'a' && str[i] <= 'z') {
            str[i] = str[i] - 'a' + 'A';
        }
    }
    return str;
}

std::string toLowerCase(std::string str) {
    for (int i = 0; i < str.length(); i++) {
        if (str[i] >= 'A' && str[i] <= 'Z') {
            str[i] = str[i] - 'A' + 'a';
        }
    }
    return str;
}

int stringLength(const char* str) {
    if (str == NULL) return 0;

    int length = 0;
    while (str[length] != '\0') {
        length++;
    }
    return length;
}
```

**main.cpp**:
```cpp
#include <iostream>
#include "calculator.h"
#include "string_utils.h"
using namespace std;

int main() {
    cout << "Modular Calculator and String Utilities Demo" << endl;
    cout << "============================================" << endl;

    // Calculator demo
    cout << "\nCalculator Functions:" << endl;
    cout << "5 + 3 = " << add(5, 3) << endl;
    cout << "10 - 4 = " << subtract(10, 4) << endl;
    cout << "6 * 7 = " << multiply(6, 7) << endl;
    cout << "15 / 3 = " << divide(15, 3) << endl;
    cout << "10 / 0 = " << divide(10, 0) << endl; // Test error handling

    // String utilities demo
    cout << "\nString Utilities:" << endl;
    string name = "Swift Tuition";
    cout << "Original: " << name << endl;
    cout << "Uppercase: " << toUpperCase(name) << endl;
    cout << "Lowercase: " << toLowerCase(name) << endl;

    const char* cstring = "Hello World";
    cout << "C-string length: " << stringLength(cstring) << endl;

    return 0;
}
```

---

## Compilation Process Demonstrations

### Example 2: Watching the Compilation Process

**compilation_demo.cpp**:
```cpp
#include <iostream>
#define PI 3.14159
#define SQUARE(x) ((x) * (x))

int main() {
    std::cout << "PI is approximately " << PI << std::endl;
    std::cout << "Square of 5 is " << SQUARE(5) << std::endl;
    return 0;
}
```

**Compilation steps to try:**
```bash
# Step 1: Preprocessing only
g++ -E compilation_demo.cpp -o compilation_demo.i

# Step 2: Compilation to assembly
g++ -S compilation_demo.i -o compilation_demo.s

# Step 3: Assembly to object code
g++ -c compilation_demo.s -o compilation_demo.o

# Step 4: Linking to executable
g++ compilation_demo.o -o compilation_demo

# Or all at once
g++ compilation_demo.cpp -o compilation_demo
```

---

## Header File Examples

### Example 3: Comprehensive Header File with Guards

**student.h**:
```cpp
#ifndef STUDENT_H
#define STUDENT_H

#include <string>

// Constants
const int MAX_NAME_LENGTH = 50;
const int MAX_COURSES = 10;
const double PASSING_GRADE = 50.0;

// Student structure
struct Student {
    int studentID;
    std::string name;
    double grades[MAX_COURSES];
    int numCourses;
};

// Function declarations
Student createStudent(int id, const std::string& name);
void addGrade(Student& student, double grade);
double calculateAverage(const Student& student);
bool isPassing(const Student& student);
void printStudent(const Student& student);
void printStudentSummary(const Student& student);

// Utility functions
bool isValidGrade(double grade);
std::string getGradeLevel(double average);

#endif // STUDENT_H
```

**student.cpp**:
```cpp
#include "student.h"
#include <iostream>
#include <iomanip>
using namespace std;

Student createStudent(int id, const string& name) {
    Student student;
    student.studentID = id;
    student.name = name;
    student.numCourses = 0;

    // Initialize all grades to 0
    for (int i = 0; i < MAX_COURSES; i++) {
        student.grades[i] = 0.0;
    }

    return student;
}

void addGrade(Student& student, double grade) {
    if (!isValidGrade(grade)) {
        cout << "Error: Invalid grade " << grade << ". Must be between 0 and 100." << endl;
        return;
    }

    if (student.numCourses >= MAX_COURSES) {
        cout << "Error: Cannot add more grades. Maximum courses reached." << endl;
        return;
    }

    student.grades[student.numCourses] = grade;
    student.numCourses++;
}

double calculateAverage(const Student& student) {
    if (student.numCourses == 0) {
        return 0.0;
    }

    double sum = 0.0;
    for (int i = 0; i < student.numCourses; i++) {
        sum += student.grades[i];
    }

    return sum / student.numCourses;
}

bool isPassing(const Student& student) {
    return calculateAverage(student) >= PASSING_GRADE;
}

void printStudent(const Student& student) {
    cout << "\n=== Student Information ===" << endl;
    cout << "ID: " << student.studentID << endl;
    cout << "Name: " << student.name << endl;
    cout << "Number of courses: " << student.numCourses << endl;

    if (student.numCourses > 0) {
        cout << "Grades: ";
        for (int i = 0; i < student.numCourses; i++) {
            cout << fixed << setprecision(1) << student.grades[i];
            if (i < student.numCourses - 1) cout << ", ";
        }
        cout << endl;
    }
}

void printStudentSummary(const Student& student) {
    printStudent(student);

    if (student.numCourses > 0) {
        double average = calculateAverage(student);
        cout << "Average: " << fixed << setprecision(2) << average << endl;
        cout << "Grade Level: " << getGradeLevel(average) << endl;
        cout << "Status: " << (isPassing(student) ? "PASSING" : "FAILING") << endl;
    } else {
        cout << "No grades available." << endl;
    }
}

bool isValidGrade(double grade) {
    return grade >= 0.0 && grade <= 100.0;
}

string getGradeLevel(double average) {
    if (average >= 90) return "A+";
    else if (average >= 80) return "A";
    else if (average >= 70) return "B";
    else if (average >= 60) return "C";
    else if (average >= 50) return "D";
    else return "F";
}
```

**test_student.cpp**:
```cpp
#include <iostream>
#include "student.h"
using namespace std;

int main() {
    cout << "Student Management System Demo" << endl;
    cout << "==============================" << endl;

    // Create students
    Student alice = createStudent(12345, "Alice Johnson");
    Student bob = createStudent(12346, "Bob Smith");

    // Add grades for Alice
    cout << "\nAdding grades for Alice..." << endl;
    addGrade(alice, 85.5);
    addGrade(alice, 92.0);
    addGrade(alice, 78.5);
    addGrade(alice, 88.0);

    // Add grades for Bob
    cout << "Adding grades for Bob..." << endl;
    addGrade(bob, 45.0);
    addGrade(bob, 38.5);
    addGrade(bob, 52.0);

    // Test invalid grade
    cout << "Testing invalid grade..." << endl;
    addGrade(bob, 105.0); // Should show error

    // Print student summaries
    printStudentSummary(alice);
    printStudentSummary(bob);

    return 0;
}
```

---

## Makefile Examples

### Example 4: Complete Makefile for Student Project

**Makefile**:
```makefile
# Compiler and flags
CXX = g++
CXXFLAGS = -std=c++98 -Wall -Wextra -pedantic -g
TARGET = student_demo
SRCDIR = .
OBJDIR = obj

# Source files
SOURCES = test_student.cpp student.cpp
OBJECTS = $(SOURCES:%.cpp=$(OBJDIR)/%.o)

# Default target
all: $(TARGET)

# Create executable
$(TARGET): $(OBJECTS)
	$(CXX) $(OBJECTS) -o $(TARGET)
	@echo "Build complete: $(TARGET)"

# Create object files
$(OBJDIR)/%.o: $(SRCDIR)/%.cpp
	@mkdir -p $(OBJDIR)
	$(CXX) $(CXXFLAGS) -c $< -o $@

# Clean up generated files
clean:
	rm -rf $(OBJDIR) $(TARGET)
	@echo "Clean complete"

# Rebuild everything
rebuild: clean all

# Run the program
run: $(TARGET)
	./$(TARGET)

# Debug with gdb
debug: $(TARGET)
	gdb ./$(TARGET)

# Check for memory leaks (if valgrind is available)
memcheck: $(TARGET)
	valgrind --leak-check=full --show-leak-kinds=all ./$(TARGET)

# Help target
help:
	@echo "Available targets:"
	@echo "  all      - Build the program (default)"
	@echo "  clean    - Remove all generated files"
	@echo "  rebuild  - Clean and build"
	@echo "  run      - Build and run the program"
	@echo "  debug    - Build and run with debugger"
	@echo "  memcheck - Check for memory leaks"
	@echo "  help     - Show this help"

# Phony targets
.PHONY: all clean rebuild run debug memcheck help
```

---

## Memory and Address Examples

### Example 5: Understanding Memory Layout

**memory_demo.cpp**:
```cpp
#include <iostream>
using namespace std;

// Global variables
int globalInt = 100;
double globalDouble = 3.14159;

int main() {
    // Local variables
    int localInt = 42;
    double localDouble = 2.71828;
    char localChar = 'A';

    // Array
    int numbers[5] = {10, 20, 30, 40, 50};

    cout << "=== Memory Layout Demo ===" << endl;
    cout << "Addresses are shown in hexadecimal" << endl << endl;

    // Global variables
    cout << "Global Variables:" << endl;
    cout << "globalInt = " << globalInt << " at address: " << &globalInt << endl;
    cout << "globalDouble = " << globalDouble << " at address: " << &globalDouble << endl;

    // Local variables
    cout << "\nLocal Variables:" << endl;
    cout << "localInt = " << localInt << " at address: " << &localInt << endl;
    cout << "localDouble = " << localDouble << " at address: " << &localDouble << endl;
    cout << "localChar = " << localChar << " at address: " << (void*)&localChar << endl;

    // Array elements
    cout << "\nArray Elements:" << endl;
    cout << "Array name 'numbers' points to: " << numbers << endl;
    for (int i = 0; i < 5; i++) {
        cout << "numbers[" << i << "] = " << numbers[i]
             << " at address: " << &numbers[i] << endl;
    }

    // Calculate address differences
    cout << "\nAddress Analysis:" << endl;
    cout << "Difference between consecutive array elements: "
         << (char*)&numbers[1] - (char*)&numbers[0] << " bytes" << endl;
    cout << "Size of int: " << sizeof(int) << " bytes" << endl;
    cout << "Size of double: " << sizeof(double) << " bytes" << endl;
    cout << "Size of char: " << sizeof(char) << " bytes" << endl;
    cout << "Size of entire array: " << sizeof(numbers) << " bytes" << endl;

    return 0;
}
```

---

## Pointer Basic Operations

### Example 6: Complete Pointer Basics

**pointer_basics.cpp**:
```cpp
#include <iostream>
using namespace std;

void demonstrateBasicPointers() {
    cout << "=== Basic Pointer Operations ===" << endl;

    // Create a variable
    int number = 42;

    cout << "Variable 'number':" << endl;
    cout << "  Value: " << number << endl;
    cout << "  Address: " << &number << endl;
    cout << "  Size: " << sizeof(number) << " bytes" << endl;

    // Create a pointer
    int* ptr = &number;

    cout << "\nPointer 'ptr':" << endl;
    cout << "  Stores address: " << ptr << endl;
    cout << "  Points to value: " << *ptr << endl;
    cout << "  Size of pointer: " << sizeof(ptr) << " bytes" << endl;
    cout << "  Address of pointer itself: " << &ptr << endl;

    // Modify through pointer
    cout << "\nModifying through pointer..." << endl;
    *ptr = 100;
    cout << "After *ptr = 100:" << endl;
    cout << "  number = " << number << endl;
    cout << "  *ptr = " << *ptr << endl;

    // Modify original variable
    cout << "\nModifying original variable..." << endl;
    number = 200;
    cout << "After number = 200:" << endl;
    cout << "  number = " << number << endl;
    cout << "  *ptr = " << *ptr << endl;
}

void demonstrateNullPointers() {
    cout << "\n=== NULL Pointer Safety ===" << endl;

    int* nullPtr = NULL;

    cout << "nullPtr value: " << nullPtr << endl;

    // Safe dereferencing
    if (nullPtr != NULL) {
        cout << "Pointer is valid, value: " << *nullPtr << endl;
    } else {
        cout << "Pointer is NULL - cannot dereference safely" << endl;
    }

    // Make it point to something
    int value = 500;
    nullPtr = &value;

    cout << "\nAfter pointing to 'value':" << endl;
    if (nullPtr != NULL) {
        cout << "Pointer is now valid, value: " << *nullPtr << endl;
    }
}

void demonstratePointerTypes() {
    cout << "\n=== Different Pointer Types ===" << endl;

    int intVar = 123;
    double doubleVar = 456.789;
    char charVar = 'X';

    int* intPtr = &intVar;
    double* doublePtr = &doubleVar;
    char* charPtr = &charVar;

    cout << "int pointer: " << intPtr << " -> " << *intPtr << endl;
    cout << "double pointer: " << doublePtr << " -> " << *doublePtr << endl;
    cout << "char pointer: " << (void*)charPtr << " -> " << *charPtr << endl;

    cout << "\nPointer sizes (all should be the same):" << endl;
    cout << "sizeof(int*): " << sizeof(intPtr) << " bytes" << endl;
    cout << "sizeof(double*): " << sizeof(doublePtr) << " bytes" << endl;
    cout << "sizeof(char*): " << sizeof(charPtr) << " bytes" << endl;
}

int main() {
    demonstrateBasicPointers();
    demonstrateNullPointers();
    demonstratePointerTypes();

    return 0;
}
```

---

## Pointer and Array Examples

### Example 7: Pointers and Arrays Deep Dive

**pointer_arrays.cpp**:
```cpp
#include <iostream>
using namespace std;

void demonstrateArrayPointerRelationship() {
    cout << "=== Array and Pointer Relationship ===" << endl;

    int arr[] = {10, 20, 30, 40, 50};
    int* ptr = arr;  // Array name is a pointer to first element

    cout << "Array: {10, 20, 30, 40, 50}" << endl;

    // Show that array name is a pointer
    cout << "\nArray name as pointer:" << endl;
    cout << "arr = " << arr << endl;
    cout << "&arr[0] = " << &arr[0] << endl;
    cout << "ptr = " << ptr << endl;
    cout << "All three are the same address!" << endl;

    // Different ways to access elements
    cout << "\nDifferent ways to access arr[2]:" << endl;
    cout << "arr[2] = " << arr[2] << endl;
    cout << "*(arr + 2) = " << *(arr + 2) << endl;
    cout << "ptr[2] = " << ptr[2] << endl;
    cout << "*(ptr + 2) = " << *(ptr + 2) << endl;
    cout << "2[arr] = " << 2[arr] << " (weird but legal!)" << endl;
}

void demonstratePointerArithmetic() {
    cout << "\n=== Pointer Arithmetic ===" << endl;

    int numbers[] = {100, 200, 300, 400, 500};
    int* ptr = numbers;

    cout << "Original array: {100, 200, 300, 400, 500}" << endl;
    cout << "Starting pointer at: " << ptr << endl;

    // Moving pointer forward
    cout << "\nMoving pointer forward:" << endl;
    for (int i = 0; i < 5; i++) {
        cout << "ptr + " << i << " = " << (ptr + i)
             << " -> " << *(ptr + i) << endl;
    }

    // Using increment operator
    cout << "\nUsing increment operator:" << endl;
    ptr = numbers; // Reset to beginning
    for (int i = 0; i < 5; i++) {
        cout << "ptr = " << ptr << " -> " << *ptr << endl;
        ptr++; // Move to next element
    }

    // Pointer subtraction
    cout << "\nPointer subtraction:" << endl;
    int* start = numbers;
    int* end = numbers + 4;
    cout << "Distance between start and end: " << (end - start) << " elements" << endl;
    cout << "Distance in bytes: " << (char*)end - (char*)start << " bytes" << endl;
}

void demonstrateArrayParameters() {
    cout << "\n=== Arrays as Function Parameters ===" << endl;

    // Function that takes array and prints it
    class ArrayUtils {
    public:
        static void printArray(int arr[], int size) {
            cout << "Array contents: ";
            for (int i = 0; i < size; i++) {
                cout << arr[i] << " ";
            }
            cout << endl;
            cout << "sizeof(arr) inside function: " << sizeof(arr) << " bytes" << endl;
        }

        static void printArrayWithPointer(int* ptr, int size) {
            cout << "Array via pointer: ";
            for (int i = 0; i < size; i++) {
                cout << *(ptr + i) << " ";
            }
            cout << endl;
        }

        static int findMax(int arr[], int size) {
            if (size <= 0) return 0;

            int max = arr[0];
            for (int i = 1; i < size; i++) {
                if (arr[i] > max) {
                    max = arr[i];
                }
            }
            return max;
        }
    };

    int testArray[] = {5, 2, 8, 1, 9, 3};
    int size = sizeof(testArray) / sizeof(testArray[0]);

    cout << "sizeof(testArray) in main: " << sizeof(testArray) << " bytes" << endl;
    cout << "Array size: " << size << " elements" << endl;

    ArrayUtils::printArray(testArray, size);
    ArrayUtils::printArrayWithPointer(testArray, size);

    cout << "Maximum value: " << ArrayUtils::findMax(testArray, size) << endl;
}

int main() {
    demonstrateArrayPointerRelationship();
    demonstratePointerArithmetic();
    demonstrateArrayParameters();

    return 0;
}
```

---

## Practical Pointer Applications

### Example 8: Real-World Pointer Applications

**pointer_applications.cpp**:
```cpp
#include <iostream>
#include <cstring>
using namespace std;

// Function to swap two integers using pointers
void swap(int* a, int* b) {
    cout << "Before swap: a=" << *a << ", b=" << *b << endl;

    int temp = *a;
    *a = *b;
    *b = temp;

    cout << "After swap: a=" << *a << ", b=" << *b << endl;
}

// Function to find min and max in array, return via pointers
void findMinMax(int arr[], int size, int* min, int* max) {
    if (size <= 0 || min == NULL || max == NULL) {
        return;
    }

    *min = arr[0];
    *max = arr[0];

    for (int i = 1; i < size; i++) {
        if (arr[i] < *min) {
            *min = arr[i];
        }
        if (arr[i] > *max) {
            *max = arr[i];
        }
    }
}

// Function to reverse an array in place using pointers
void reverseArray(int* arr, int size) {
    int* start = arr;
    int* end = arr + size - 1;

    while (start < end) {
        // Swap elements
        int temp = *start;
        *start = *end;
        *end = temp;

        start++;
        end--;
    }
}

// String length using pointers (C-style strings)
int stringLength(const char* str) {
    if (str == NULL) return 0;

    const char* ptr = str;
    int length = 0;

    while (*ptr != '\0') {
        length++;
        ptr++;
    }

    return length;
}

// String copy using pointers
void stringCopy(char* dest, const char* src) {
    if (dest == NULL || src == NULL) return;

    while (*src != '\0') {
        *dest = *src;
        dest++;
        src++;
    }
    *dest = '\0'; // Don't forget null terminator!
}

// Find character in string using pointers
char* findCharacter(char* str, char target) {
    if (str == NULL) return NULL;

    while (*str != '\0') {
        if (*str == target) {
            return str; // Return pointer to found character
        }
        str++;
    }

    return NULL; // Character not found
}

void demonstrateSwap() {
    cout << "=== Swap Function Demo ===" << endl;

    int x = 10, y = 20;
    cout << "Original values: x=" << x << ", y=" << y << endl;

    swap(&x, &y); // Pass addresses

    cout << "Final values: x=" << x << ", y=" << y << endl;
}

void demonstrateMinMax() {
    cout << "\n=== Min/Max Function Demo ===" << endl;

    int numbers[] = {45, 12, 78, 23, 67, 89, 34, 56};
    int size = sizeof(numbers) / sizeof(numbers[0]);

    cout << "Array: ";
    for (int i = 0; i < size; i++) {
        cout << numbers[i] << " ";
    }
    cout << endl;

    int min, max;
    findMinMax(numbers, size, &min, &max);

    cout << "Minimum: " << min << endl;
    cout << "Maximum: " << max << endl;
}

void demonstrateArrayReverse() {
    cout << "\n=== Array Reverse Demo ===" << endl;

    int arr[] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    int size = sizeof(arr) / sizeof(arr[0]);

    cout << "Original array: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    reverseArray(arr, size);

    cout << "Reversed array: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

void demonstrateStringOperations() {
    cout << "\n=== String Operations Demo ===" << endl;

    const char* message = "Hello, World!";
    char buffer[100];

    cout << "Original string: \"" << message << "\"" << endl;
    cout << "String length: " << stringLength(message) << endl;

    // Copy string
    stringCopy(buffer, message);
    cout << "Copied string: \"" << buffer << "\"" << endl;

    // Find character
    char target = 'W';
    char* found = findCharacter(buffer, target);
    if (found != NULL) {
        cout << "Found '" << target << "' at position: "
             << (found - buffer) << endl;
    } else {
        cout << "Character '" << target << "' not found" << endl;
    }

    // Find character that doesn't exist
    target = 'X';
    found = findCharacter(buffer, target);
    if (found != NULL) {
        cout << "Found '" << target << "' at position: "
             << (found - buffer) << endl;
    } else {
        cout << "Character '" << target << "' not found" << endl;
    }
}

int main() {
    demonstrateSwap();
    demonstrateMinMax();
    demonstrateArrayReverse();
    demonstrateStringOperations();

    return 0;
}
```

---

## Common Mistakes and Fixes

### Example 9: Common Pointer Mistakes and Their Fixes

**pointer_mistakes.cpp**:
```cpp
#include <iostream>
using namespace std;

void demonstrateUninitializedPointer() {
    cout << "=== Uninitialized Pointer Mistake ===" << endl;

    cout << "WRONG WAY:" << endl;
    cout << "int* ptr;           // Uninitialized - contains random address" << endl;
    cout << "*ptr = 42;          // CRASH! Writing to random memory" << endl;

    cout << "\nRIGHT WAY:" << endl;
    int* ptr = NULL;     // Initialize to NULL
    int value = 42;

    if (ptr == NULL) {
        cout << "Pointer is NULL, making it point to something safe..." << endl;
        ptr = &value;
    }

    if (ptr != NULL) {
        *ptr = 42;       // Safe to use
        cout << "Successfully set value: " << *ptr << endl;
    }
}

void demonstrateDanglingPointer() {
    cout << "\n=== Dangling Pointer Mistake ===" << endl;

    cout << "WRONG WAY:" << endl;
    cout << "Returning address of local variable (creates dangling pointer)" << endl;

    // This function would be dangerous:
    // int* createDanglingPointer() {
    //     int localVar = 42;
    //     return &localVar;  // localVar dies when function ends!
    // }

    cout << "\nRIGHT WAY:" << endl;
    cout << "Use static variable or pass buffer from caller" << endl;

    // Safe version using static
    class SafePointer {
    public:
        static int* createSafePointer() {
            static int staticVar = 42;  // Lives for program duration
            return &staticVar;
        }
    };

    int* safePtr = SafePointer::createSafePointer();
    cout << "Safe pointer value: " << *safePtr << endl;
}

void demonstrateArrayBounds() {
    cout << "\n=== Array Bounds Mistake ===" << endl;

    int arr[5] = {10, 20, 30, 40, 50};
    int* ptr = arr;

    cout << "Array has 5 elements (indices 0-4)" << endl;

    cout << "\nWRONG WAY:" << endl;
    cout << "Accessing beyond array bounds:" << endl;
    // arr[5] = 60;     // WRONG! Index 5 is out of bounds
    // arr[10] = 100;   // WRONG! Way out of bounds

    cout << "\nRIGHT WAY:" << endl;
    cout << "Always check bounds:" << endl;

    const int SIZE = 5;
    for (int i = 0; i < SIZE; i++) {  // i < SIZE, not i <= SIZE
        cout << "arr[" << i << "] = " << arr[i] << endl;
    }

    // Safe pointer arithmetic
    cout << "\nSafe pointer arithmetic:" << endl;
    for (int i = 0; i < SIZE; i++) {
        cout << "*(ptr + " << i << ") = " << *(ptr + i) << endl;
    }
}

void demonstrateNullDereference() {
    cout << "\n=== NULL Dereference Mistake ===" << endl;

    int* ptr = NULL;

    cout << "WRONG WAY:" << endl;
    cout << "if (*ptr == 0) { ... }  // CRASH! Dereferencing NULL" << endl;

    cout << "\nRIGHT WAY:" << endl;
    cout << "Always check for NULL before dereferencing:" << endl;

    if (ptr != NULL) {
        cout << "Pointer value: " << *ptr << endl;
    } else {
        cout << "Pointer is NULL - cannot dereference" << endl;
    }

    // Make it point to something
    int value = 123;
    ptr = &value;

    cout << "\nAfter making pointer point to value:" << endl;
    if (ptr != NULL) {
        cout << "Pointer value: " << *ptr << endl;
    }
}

void demonstratePointerArithmeticMistakes() {
    cout << "\n=== Pointer Arithmetic Mistakes ===" << endl;

    int arr[] = {1, 2, 3, 4, 5};
    int* ptr = arr;

    cout << "WRONG WAY:" << endl;
    cout << "ptr = ptr + 10;  // Points way beyond array" << endl;
    cout << "cout << *ptr;    // Accessing invalid memory" << endl;

    cout << "\nRIGHT WAY:" << endl;
    cout << "Keep track of array bounds:" << endl;

    const int SIZE = sizeof(arr) / sizeof(arr[0]);

    for (int i = 0; i < SIZE; i++) {
        if (ptr + i < arr + SIZE) {  // Check bounds
            cout << "Safe access: *(ptr + " << i << ") = " << *(ptr + i) << endl;
        }
    }
}

void demonstrateMemoryLeakPreview() {
    cout << "\n=== Memory Leak Preview (Tomorrow's Topic) ===" << endl;

    cout << "WRONG WAY (we'll learn this tomorrow):" << endl;
    cout << "int* ptr = new int(42);  // Allocate memory" << endl;
    cout << "// ... use ptr ..." << endl;
    cout << "// Forgot to call: delete ptr;  // MEMORY LEAK!" << endl;

    cout << "\nRIGHT WAY:" << endl;
    cout << "int* ptr = new int(42);  // Allocate memory" << endl;
    cout << "// ... use ptr ..." << endl;
    cout << "delete ptr;              // Free memory" << endl;
    cout << "ptr = NULL;              // Prevent reuse" << endl;

    cout << "\nNote: We'll cover 'new' and 'delete' in detail tomorrow!" << endl;
}

int main() {
    demonstrateUninitializedPointer();
    demonstrateDanglingPointer();
    demonstrateArrayBounds();
    demonstrateNullDereference();
    demonstratePointerArithmeticMistakes();
    demonstrateMemoryLeakPreview();

    cout << "\n=== Key Takeaways ===" << endl;
    cout << "1. Always initialize pointers (preferably to NULL)" << endl;
    cout << "2. Check for NULL before dereferencing" << endl;
    cout << "3. Never return addresses of local variables" << endl;
    cout << "4. Stay within array bounds" << endl;
    cout << "5. Be careful with pointer arithmetic" << endl;
    cout << "6. Tomorrow: Learn about dynamic memory management" << endl;

    return 0;
}
```

---

## Compilation Instructions

To compile and run these examples:

```bash
# Single file examples
g++ -std=c++98 -Wall -Wextra -pedantic -g single_file.cpp -o single_file
g++ -std=c++98 -Wall -Wextra -pedantic -g memory_demo.cpp -o memory_demo
g++ -std=c++98 -Wall -Wextra -pedantic -g pointer_basics.cpp -o pointer_basics
g++ -std=c++98 -Wall -Wextra -pedantic -g pointer_arrays.cpp -o pointer_arrays
g++ -std=c++98 -Wall -Wextra -pedantic -g pointer_applications.cpp -o pointer_applications
g++ -std=c++98 -Wall -Wextra -pedantic -g pointer_mistakes.cpp -o pointer_mistakes

# Multi-file examples
g++ -std=c++98 -Wall -Wextra -pedantic -g main.cpp calculator.cpp string_utils.cpp -o modular_demo
g++ -std=c++98 -Wall -Wextra -pedantic -g test_student.cpp student.cpp -o student_demo

# Using the provided Makefile
make all
make run
make clean
```

---

## Next Steps

These examples demonstrate all the key concepts from Day 1. Practice running and modifying them to deepen your understanding. Tomorrow we'll build on these foundations with dynamic memory allocation!