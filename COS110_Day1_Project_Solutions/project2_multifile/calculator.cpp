// Swift Tuition COS 110 - Project 2: Multi-file Calculator
// Implementation file containing function definitions

#include "calculator.h"
#include <iostream>
#include <limits>
#include <cmath>
using namespace std;

// Arithmetic operation implementations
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
    if (b == 0.0) {
        cout << "Error: Division by zero is not allowed!" << endl;
        return 0.0;
    }
    return a / b;
}

// User interface implementations
void displayMenu() {
    cout << "\n=== Swift Tuition Calculator ===" << endl;
    cout << "1. Addition" << endl;
    cout << "2. Subtraction" << endl;
    cout << "3. Multiplication" << endl;
    cout << "4. Division" << endl;
    cout << "5. Power (x^y)" << endl;
    cout << "6. Square Root" << endl;
    cout << "7. Factorial" << endl;
    cout << "8. Exit" << endl;
    cout << "=================================" << endl;
}

int getUserChoice() {
    int choice;
    cout << "Choose operation (1-8): ";

    while (!(cin >> choice) || !isValidChoice(choice)) {
        cout << "Invalid input! Please enter a number between 1 and 8: ";
        clearInputBuffer();
    }

    return choice;
}

void getNumbers(int& a, int& b) {
    cout << "Enter first number: ";
    while (!(cin >> a)) {
        cout << "Invalid input! Please enter an integer: ";
        clearInputBuffer();
    }

    cout << "Enter second number: ";
    while (!(cin >> b)) {
        cout << "Invalid input! Please enter an integer: ";
        clearInputBuffer();
    }
}

void getNumbersForDivision(double& a, double& b) {
    cout << "Enter first number: ";
    while (!(cin >> a)) {
        cout << "Invalid input! Please enter a number: ";
        clearInputBuffer();
    }

    cout << "Enter second number: ";
    while (!(cin >> b)) {
        cout << "Invalid input! Please enter a number: ";
        clearInputBuffer();
    }
}

bool shouldContinue() {
    char choice;
    cout << "\nContinue? (y/n): ";
    cin >> choice;
    return (choice == 'y' || choice == 'Y');
}

// Utility function implementations
void clearInputBuffer() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

void showWelcomeMessage() {
    cout << "==========================================" << endl;
    cout << "  Welcome to Swift Tuition Calculator!" << endl;
    cout << "     Multi-file Project Demonstration" << endl;
    cout << "==========================================" << endl;
}

void showGoodbyeMessage() {
    cout << "\n==========================================" << endl;
    cout << "  Thank you for using our calculator!" << endl;
    cout << "     Keep practicing C++ programming!" << endl;
    cout << "==========================================" << endl;
}

// Input validation implementations
bool isValidChoice(int choice) {
    return (choice >= 1 && choice <= 8);
}

bool isValidNumber(double number) {
    // Check if number is finite (not infinite or NaN)
    return (number == number && number != numeric_limits<double>::infinity()
            && number != -numeric_limits<double>::infinity());
}

// Advanced operation implementations
int power(int base, int exponent) {
    if (exponent < 0) {
        cout << "Error: Negative exponents not supported for integer power!" << endl;
        return 0;
    }

    if (exponent == 0) {
        return 1;
    }

    int result = 1;
    for (int i = 0; i < exponent; i++) {
        result *= base;
    }

    return result;
}

double squareRoot(double number) {
    if (number < 0) {
        cout << "Error: Cannot calculate square root of negative number!" << endl;
        return 0.0;
    }

    return sqrt(number);
}

int factorial(int n) {
    if (n < 0) {
        cout << "Error: Factorial of negative number is undefined!" << endl;
        return 0;
    }

    if (n == 0 || n == 1) {
        return 1;
    }

    if (n > 12) {
        cout << "Warning: Factorial of " << n << " may cause integer overflow!" << endl;
    }

    int result = 1;
    for (int i = 2; i <= n; i++) {
        result *= i;
    }

    return result;
}