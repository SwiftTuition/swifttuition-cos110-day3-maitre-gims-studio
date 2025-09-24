// Swift Tuition COS 110 - Project 2: Multi-file Calculator
// Header file containing function declarations and interfaces

#ifndef CALCULATOR_H
#define CALCULATOR_H

// Arithmetic operation functions
int add(int a, int b);
int subtract(int a, int b);
int multiply(int a, int b);
double divide(double a, double b);

// User interface functions
void displayMenu();
int getUserChoice();
void getNumbers(int& a, int& b);
void getNumbersForDivision(double& a, double& b);
bool shouldContinue();

// Utility functions
void clearInputBuffer();
void showWelcomeMessage();
void showGoodbyeMessage();

// Input validation functions
bool isValidChoice(int choice);
bool isValidNumber(double number);

// Advanced operations (bonus features)
int power(int base, int exponent);
double squareRoot(double number);
int factorial(int n);

#endif // CALCULATOR_H