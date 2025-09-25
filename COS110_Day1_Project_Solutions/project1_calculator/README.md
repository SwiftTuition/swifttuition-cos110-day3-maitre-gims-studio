# Project 1: Basic Calculator Solution

## Overview
A complete single-file C++ calculator program demonstrating basic programming concepts including functions, input validation, and menu systems.

## Features Implemented
- ✅ Four basic arithmetic operations (add, subtract, multiply, divide)
- ✅ Division by zero error handling
- ✅ Input validation for all user inputs
- ✅ Interactive menu system
- ✅ Multiple calculations in one session
- ✅ Clean program exit
- ✅ Proper function organization
- ✅ Comprehensive error handling

## How to Compile and Run

### Compilation
```bash
g++ -Wall -Wextra -std=c++98 calculator.cpp -o calculator
```

### Running
```bash
./calculator
```

## Key Learning Concepts

### 1. Function Organization
- **Declarations before main()** - Following C++98 standards
- **Separate functions for each operation** - Modularity
- **Utility functions** - Menu display, input validation, etc.

### 2. Input Validation
```cpp
while (!(cin >> choice) || choice < 1 || choice > 5) {
    cout << "Invalid input! Please enter a number between 1 and 5: ";
    clearInputBuffer();
}
```
- Checks for invalid input types
- Validates range of inputs
- Clears input buffer on error

### 3. Error Handling
- **Division by zero check** in divide function
- **Input validation** prevents crashes
- **Graceful error messages** instead of crashes

### 4. Program Flow Control
- **Switch statement** for menu choices
- **Loop control** for continuing calculations
- **Boolean flags** for program state management

## Sample Output
```
Welcome to Swift Tuition Calculator!

=== Swift Tuition Calculator ===
1. Addition
2. Subtraction
3. Multiplication
4. Division
5. Exit
=================================
Choose operation (1-5): 1
Enter first number: 15
Enter second number: 7
Result: 15 + 7 = 22

Continue? (y/n): y

=== Swift Tuition Calculator ===
1. Addition
2. Subtraction
3. Multiplication
4. Division
5. Exit
=================================
Choose operation (1-5): 4
Enter first number: 10
Enter second number: 0
Error: Division by zero is not allowed!

Continue? (y/n): n
Thank you for using Swift Tuition Calculator!
```

## Testing Checklist
- [x] Menu displays correctly
- [x] All four operations work correctly
- [x] Division by zero is handled gracefully
- [x] User can perform multiple calculations
- [x] Input validation works (invalid menu choices)
- [x] Input validation works (non-numeric inputs)
- [x] Program exits cleanly

## Common Issues Addressed

1. **Input Buffer Problems**
   - Solution: `clearInputBuffer()` function clears cin error state and remaining input

2. **Integer vs Double Division**
   - Solution: Separate `getNumbersForDivision()` function using double precision

3. **Infinite Loops on Invalid Input**
   - Solution: Proper input validation with error state checking

4. **Unhandled Edge Cases**
   - Solution: Comprehensive error checking throughout

## Code Quality Features

- **Consistent naming conventions**
- **Clear function separation of concerns**
- **Comprehensive comments**
- **Error handling for all user inputs**
- **Standard C++98 compliance**
- **No compiler warnings with -Wall -Wextra**

## Learning Outcomes

After completing this project, students understand:
1. Basic C++ program structure
2. Function declaration and definition
3. Input/output operations
4. Input validation techniques
5. Error handling strategies
6. Program flow control
7. Code organization principles