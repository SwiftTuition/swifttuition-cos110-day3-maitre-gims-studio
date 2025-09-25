// Swift Tuition COS 110 - Project 2: Multi-file Calculator
// Main program file containing application logic

#include "calculator.h"
#include <iostream>
using namespace std;

// Function to handle single number input
void getSingleNumber(double& number, const string& prompt) {
    cout << prompt;
    while (!(cin >> number)) {
        cout << "Invalid input! Please enter a number: ";
        clearInputBuffer();
    }
}

void getSingleInteger(int& number, const string& prompt) {
    cout << prompt;
    while (!(cin >> number)) {
        cout << "Invalid input! Please enter an integer: ";
        clearInputBuffer();
    }
}

int main() {
    showWelcomeMessage();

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
            case 5: {
                int base, exponent;
                getSingleInteger(base, "Enter base number: ");
                getSingleInteger(exponent, "Enter exponent: ");
                int result = power(base, exponent);
                if (exponent >= 0) {
                    cout << "Result: " << base << "^" << exponent << " = " << result << endl;
                }
                break;
            }
            case 6: {
                double number;
                getSingleNumber(number, "Enter number for square root: ");
                double result = squareRoot(number);
                if (number >= 0) {
                    cout << "Result: √" << number << " = " << result << endl;
                }
                break;
            }
            case 7: {
                int number;
                getSingleInteger(number, "Enter number for factorial: ");
                int result = factorial(number);
                if (number >= 0) {
                    cout << "Result: " << number << "! = " << result << endl;
                }
                break;
            }
            case 8:
                running = false;
                showGoodbyeMessage();
                break;
            default:
                cout << "Invalid choice! Please try again." << endl;
                break;
        }

        if (running && choice >= 1 && choice <= 7) {
            running = shouldContinue();
            if (!running) {
                showGoodbyeMessage();
            }
        }
    }

    return 0;
}