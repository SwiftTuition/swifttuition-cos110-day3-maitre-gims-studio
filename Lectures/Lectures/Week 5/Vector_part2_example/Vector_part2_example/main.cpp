#include "Vector.h"
#include <iostream>

using namespace std;

int main()
{
    Vector x1(3);
    
    cout << "Please enter 3 coordinates:" << endl;
    cin >> x1; // input directly into x
    
    cout << "Vector before increments: ";
    cout << x1; // print x to the screen
    
    cout << "Vector after two pre-increments: ";
    cout << ++(++x1); // increment x twice and print it
    
    cout << "Post incremented vector: ";
    cout << x1++; // print postincrement of x
    cout << "Vector after post-increment: ";
    cout << x1; // print x again
    
    cout << "First value: " << x1[0];
    
    cout << endl << "Setting first value to -5" << endl;
    x1[0] = -5;
    
    cout << "Final vector: " << x1;
    
    const Vector x2 = x1;
    cout << "Second value in vector: " << x2[1];
    
    return 0;
}