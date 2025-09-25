// Swift Tuition COS 110 - Project 4: Pointer Playground
// Interactive program demonstrating pointer concepts and operations

#include <iostream>
#include <iomanip>
#include <limits>
using namespace std;

void clearInputBuffer() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

void showWelcomeMessage() {
    cout << "===========================================" << endl;
    cout << "   Welcome to Swift Tuition Pointer Lab!" << endl;
    cout << "     Interactive Pointer Demonstration" << endl;
    cout << "===========================================" << endl;
}

void showGoodbyeMessage() {
    cout << "\n===========================================" << endl;
    cout << "  Thank you for exploring pointer concepts!" << endl;
    cout << "     Keep practicing C++ programming!" << endl;
    cout << "===========================================" << endl;
}

void displayMenu() {
    cout << "\n=== Pointer Playground Menu ===" << endl;
    cout << "1. Basic Pointer Operations" << endl;
    cout << "2. Pointer Arithmetic" << endl;
    cout << "3. Array and Pointer Relationship" << endl;
    cout << "4. Pointer to Pointer" << endl;
    cout << "5. Function Parameters (Pass by Pointer)" << endl;
    cout << "6. Dynamic Memory Allocation" << endl;
    cout << "7. Common Pointer Mistakes Demo" << endl;
    cout << "8. Exit" << endl;
    cout << "===============================" << endl;
}

int getUserChoice() {
    int choice;
    cout << "Choose option (1-8): ";

    while (!(cin >> choice) || choice < 1 || choice > 8) {
        cout << "Invalid input! Please enter a number between 1 and 8: ";
        clearInputBuffer();
    }

    return choice;
}

void demonstrateBasicPointers() {
    cout << "\n=== Basic Pointer Operations ===" << endl;

    int number = 42;
    int* ptr = &number;

    cout << "We have an integer variable: int number = " << number << endl;
    cout << "We create a pointer: int* ptr = &number;" << endl;
    cout << "\nMemory Analysis:" << endl;
    cout << "Variable 'number' value: " << number << endl;
    cout << "Variable 'number' address: " << &number << endl;
    cout << "Pointer 'ptr' value (stores address): " << ptr << endl;
    cout << "Pointer 'ptr' address: " << &ptr << endl;
    cout << "Dereferenced pointer (*ptr): " << *ptr << endl;

    cout << "\nModifying through pointer:" << endl;
    *ptr = 100;
    cout << "After *ptr = 100:" << endl;
    cout << "Variable 'number' is now: " << number << endl;
    cout << "Dereferenced pointer (*ptr): " << *ptr << endl;

    cout << "\nKey Insight: The pointer and variable refer to the same memory location!" << endl;
}

void demonstratePointerArithmetic() {
    cout << "\n=== Pointer Arithmetic ===" << endl;

    int arr[5] = {10, 20, 30, 40, 50};
    int* ptr = arr;

    cout << "Array: [10, 20, 30, 40, 50]" << endl;
    cout << "Pointer starts at first element: int* ptr = arr;" << endl;

    cout << "\nPointer arithmetic demonstration:" << endl;
    for (int i = 0; i < 5; i++) {
        cout << "ptr + " << i << " points to address " << (ptr + i)
             << " with value " << *(ptr + i) << endl;
    }

    cout << "\nMoving pointer step by step:" << endl;
    ptr = arr;
    for (int i = 0; i < 5; i++) {
        cout << "Current position: " << ptr << " -> value: " << *ptr << endl;
        if (i < 4) ptr++;
    }

    cout << "\nAddress differences:" << endl;
    cout << "Distance between arr[0] and arr[1]: " << (long)&arr[1] - (long)&arr[0] << " bytes" << endl;
    cout << "Size of int: " << sizeof(int) << " bytes" << endl;
    cout << "This is why ptr++ moves " << sizeof(int) << " bytes forward!" << endl;
}

void demonstrateArrayPointerRelationship() {
    cout << "\n=== Array and Pointer Relationship ===" << endl;

    int scores[4] = {85, 92, 78, 96};

    cout << "Array declaration: int scores[4] = {85, 92, 78, 96};" << endl;
    cout << "\nEquivalent access methods:" << endl;

    for (int i = 0; i < 4; i++) {
        cout << "Element " << i << ":" << endl;
        cout << "  scores[" << i << "] = " << scores[i] << endl;
        cout << "  *(scores + " << i << ") = " << *(scores + i) << endl;
        cout << "  Address: " << &scores[i] << " or " << (scores + i) << endl;
        cout << endl;
    }

    cout << "Key Facts:" << endl;
    cout << "- Array name 'scores' is a pointer to first element" << endl;
    cout << "- scores[i] is syntactic sugar for *(scores + i)" << endl;
    cout << "- &scores[i] is equivalent to (scores + i)" << endl;
}

void demonstratePointerToPointer() {
    cout << "\n=== Pointer to Pointer ===" << endl;

    int value = 25;
    int* ptr1 = &value;
    int** ptr2 = &ptr1;

    cout << "Multi-level pointer setup:" << endl;
    cout << "int value = 25;" << endl;
    cout << "int* ptr1 = &value;" << endl;
    cout << "int** ptr2 = &ptr1;" << endl;

    cout << "\nMemory layout:" << endl;
    cout << "value: " << value << " (address: " << &value << ")" << endl;
    cout << "ptr1: " << ptr1 << " (address: " << &ptr1 << ") -> points to value" << endl;
    cout << "ptr2: " << ptr2 << " (address: " << &ptr2 << ") -> points to ptr1" << endl;

    cout << "\nDereferencing levels:" << endl;
    cout << "*ptr1 = " << *ptr1 << " (value through ptr1)" << endl;
    cout << "*ptr2 = " << *ptr2 << " (ptr1 through ptr2)" << endl;
    cout << "**ptr2 = " << **ptr2 << " (value through ptr2)" << endl;

    cout << "\nModifying through double pointer:" << endl;
    **ptr2 = 100;
    cout << "After **ptr2 = 100:" << endl;
    cout << "value = " << value << endl;
    cout << "*ptr1 = " << *ptr1 << endl;
    cout << "**ptr2 = " << **ptr2 << endl;
}

void swapByValue(int a, int b) {
    cout << "Inside swapByValue - before swap: a=" << a << ", b=" << b << endl;
    int temp = a;
    a = b;
    b = temp;
    cout << "Inside swapByValue - after swap: a=" << a << ", b=" << b << endl;
}

void swapByPointer(int* a, int* b) {
    cout << "Inside swapByPointer - before swap: *a=" << *a << ", *b=" << *b << endl;
    int temp = *a;
    *a = *b;
    *b = temp;
    cout << "Inside swapByPointer - after swap: *a=" << *a << ", *b=" << *b << endl;
}

void demonstrateFunctionParameters() {
    cout << "\n=== Function Parameters (Pass by Pointer) ===" << endl;

    int x = 10, y = 20;

    cout << "Initial values: x=" << x << ", y=" << y << endl;

    cout << "\n1. Pass by Value (copies values):" << endl;
    swapByValue(x, y);
    cout << "After swapByValue: x=" << x << ", y=" << y << endl;
    cout << "Values unchanged - function worked on copies!" << endl;

    cout << "\n2. Pass by Pointer (passes addresses):" << endl;
    swapByPointer(&x, &y);
    cout << "After swapByPointer: x=" << x << ", y=" << y << endl;
    cout << "Values swapped - function worked on original variables!" << endl;

    cout << "\nKey Insight: Pointers allow functions to modify original variables!" << endl;
}

void demonstrateDynamicMemory() {
    cout << "\n=== Dynamic Memory Allocation ===" << endl;

    int size;
    cout << "Enter array size: ";
    while (!(cin >> size) || size <= 0) {
        cout << "Please enter a positive integer: ";
        clearInputBuffer();
    }

    int* dynamicArray = new int[size];

    cout << "\nDynamic array created with " << size << " elements" << endl;
    cout << "Address of dynamic array: " << dynamicArray << endl;

    cout << "Filling array with squares..." << endl;
    for (int i = 0; i < size; i++) {
        dynamicArray[i] = i * i;
    }

    cout << "Array contents: ";
    for (int i = 0; i < size; i++) {
        cout << dynamicArray[i] << " ";
    }
    cout << endl;

    cout << "\nMemory addresses:" << endl;
    for (int i = 0; i < min(size, 5); i++) {
        cout << "dynamicArray[" << i << "] at " << &dynamicArray[i] << endl;
    }

    delete[] dynamicArray;
    cout << "\nMemory deallocated with delete[]" << endl;
    cout << "Important: Always match new[] with delete[]!" << endl;
}

void demonstrateCommonMistakes() {
    cout << "\n=== Common Pointer Mistakes Demo ===" << endl;

    cout << "1. Uninitialized Pointer:" << endl;
    cout << "   int* ptr;  // Dangerous! Contains garbage" << endl;
    cout << "   // *ptr = 5;  // Would crash!" << endl;
    cout << "   Solution: Always initialize: int* ptr = nullptr;" << endl;

    cout << "\n2. Dangling Pointer:" << endl;
    cout << "   int* ptr = new int(42);" << endl;
    cout << "   delete ptr;" << endl;
    cout << "   // *ptr = 100;  // Dangerous! Memory already freed" << endl;
    cout << "   Solution: Set ptr = nullptr after delete" << endl;

    cout << "\n3. Memory Leak:" << endl;
    cout << "   int* ptr = new int(42);" << endl;
    cout << "   ptr = new int(100);  // Lost reference to first allocation!" << endl;
    cout << "   Solution: Delete before reassigning" << endl;

    cout << "\n4. Array vs Single Object:" << endl;
    cout << "   int* arr = new int[5];" << endl;
    cout << "   delete arr;  // Wrong! Should be delete[]" << endl;
    cout << "   Solution: Match new with delete, new[] with delete[]" << endl;

    cout << "\n5. Accessing Out of Bounds:" << endl;
    cout << "   int arr[3] = {1, 2, 3};" << endl;
    cout << "   int* ptr = arr;" << endl;
    cout << "   cout << ptr[5];  // Accessing invalid memory!" << endl;
    cout << "   Solution: Always check array bounds" << endl;

    cout << "\nSafe Programming Tips:" << endl;
    cout << "- Initialize pointers to nullptr" << endl;
    cout << "- Check for nullptr before dereferencing" << endl;
    cout << "- Set pointers to nullptr after delete" << endl;
    cout << "- Match new/delete and new[]/delete[]" << endl;
    cout << "- Be careful with pointer arithmetic" << endl;
}

bool shouldContinue() {
    char choice;
    cout << "\nExplore another concept? (y/n): ";
    cin >> choice;
    return (choice == 'y' || choice == 'Y');
}

int main() {
    showWelcomeMessage();

    bool running = true;

    while (running) {
        displayMenu();
        int choice = getUserChoice();

        switch (choice) {
            case 1:
                demonstrateBasicPointers();
                break;
            case 2:
                demonstratePointerArithmetic();
                break;
            case 3:
                demonstrateArrayPointerRelationship();
                break;
            case 4:
                demonstratePointerToPointer();
                break;
            case 5:
                demonstrateFunctionParameters();
                break;
            case 6:
                demonstrateDynamicMemory();
                break;
            case 7:
                demonstrateCommonMistakes();
                break;
            case 8:
                running = false;
                showGoodbyeMessage();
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