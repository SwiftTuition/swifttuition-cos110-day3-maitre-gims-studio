// Swift Tuition COS 110 - Project 1: Basic Calculator
// Complete solution demonstrating single-file C++ program structure

#include <iostream>
#include <limits>
using namespace std;

// Function declarations
int add(int a, int b);
int subtract(int a, int b);
int multiply(int a, int b);
double divide(double a, double b);

// Utility functions
void displayMenu();
int getUserChoice();
void getNumbers(int& a, int& b);
void getNumbersForDivision(double& a, double& b);
bool shouldContinue();
void clearInputBuffer();

// Function implementations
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
    // Handle division by zero
    if (b == 0.0) {
        cout << "Error: Division by zero is not allowed!" << endl;
        return 0.0;
    }
    return a / b;
}

void displayMenu() {
    cout << "\n=== Swift Tuition Calculator ===" << endl;
    cout << "1. Addition" << endl;
    cout << "2. Subtraction" << endl;
    cout << "3. Multiplication" << endl;
    cout << "4. Division" << endl;
    cout << "5. Exit" << endl;
    cout << "=================================" << endl;
}

int getUserChoice() {
    int choice;
    cout << "Choose operation (1-5): ";

    while (!(cin >> choice) || choice < 1 || choice > 5) {
        cout << "Invalid input! Please enter a number between 1 and 5: ";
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

void clearInputBuffer() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

int main() {
    cout << "Welcome to Swift Tuition Calculator!" << endl;

    bool running = true;

    while (running) {
        displayMenu();
        int choice = getUserChoice();

        switch (choice) {
            case 1: {
                int a, b;
                getNumbers(a, b);
                int result = add(a, b);
                cout << "Result: " << a << " + " << b << " = " << result << endl;
                break;
            }
            case 2: {
                int a, b;
                getNumbers(a, b);
                int result = subtract(a, b);
                cout << "Result: " << a << " - " << b << " = " << result << endl;
                break;
            }
            case 3: {
                int a, b;
                getNumbers(a, b);
                int result = multiply(a, b);
                cout << "Result: " << a << " * " << b << " = " << result << endl;
                break;
            }
            case 4: {
                double a, b;
                getNumbersForDivision(a, b);
                double result = divide(a, b);
                if (b != 0.0) {
                    cout << "Result: " << a << " / " << b << " = " << result << endl;
                }
                break;
            }
            case 5:
                running = false;
                cout << "Thank you for using Swift Tuition Calculator!" << endl;
                break;
        }

        if (running && choice >= 1 && choice <= 4) {
            running = shouldContinue();
        }
    }

    return 0;
}