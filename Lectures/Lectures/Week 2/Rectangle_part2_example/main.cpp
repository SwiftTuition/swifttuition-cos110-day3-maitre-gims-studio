#include "Rectangle.h"
#include <iostream>

using namespace std;

int main(){
    Rectangle r1;
    
    cout << "First stack allocated object:" << endl;
    cout << "Width: " << r1.getWidth() << endl;
    cout << "Length: " << r1.getLength() << endl;
    cout << "Area: " << r1.getArea() << endl << endl;
    
    Rectangle r2(5.0, 8.0);
    
    cout << "Second stack allocated object:" << endl;
    cout << "Width: " << r2.getWidth() << endl;
    cout << "Length: " << r2.getLength() << endl;
    cout << "Area: " << r2.getArea() << endl;
}
