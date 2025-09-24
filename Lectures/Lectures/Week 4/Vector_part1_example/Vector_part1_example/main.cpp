#include "Vector.h"
#include <iostream>

using namespace std;

int main()
{
    Vector x1(1);
    x1.setCoordinate(0, 2);
    cout << x1; // print x1 to the screen
    
    Vector x2(5);
    
    cout << "Please enter 5 coordinates:" << endl;
    cin >> x2; // input directly into x2
    cout << x2; // print x2 to the screen
    
    return 0;
}