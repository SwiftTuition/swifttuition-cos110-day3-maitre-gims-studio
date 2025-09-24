#include "Rectangle.h"
#include <iostream>

using namespace std;

int main() {
    Rectangle r;
    r.setWidth(50.0);
    r.setLength(20.0);
    
    cout << "Stack allocated object:" << endl;
    cout << "Width: " << r.getWidth() << endl;
    cout << "Length: " << r.getLength() << endl;
    cout << "Area: " << r.getArea() << endl;
    cout << "Address of object: " << &r << endl;
}
