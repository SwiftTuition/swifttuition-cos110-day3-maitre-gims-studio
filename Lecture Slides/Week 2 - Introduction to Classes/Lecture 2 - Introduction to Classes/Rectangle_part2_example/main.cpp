#include "Rectangle.h"
#include <iostream>

using namespace std;

void exampleStackObject(){
    Rectangle r1;
    
    cout << "First stack allocated object:" << endl;
    cout << "Width: " << r1.getWidth() << endl;
    cout << "Length: " << r1.getLength() << endl;
    cout << "Area: " << r1.getArea() << endl;
    
    Rectangle r2(5.0, 8.0);
    
    cout << "Second stack allocated object:" << endl;
    cout << "Width: " << r2.getWidth() << endl;
    cout << "Length: " << r2.getLength() << endl;
    cout << "Area: " << r2.getArea() << endl << endl;
}

void exampleHeapObject(){
    Rectangle* rPtr1 = new Rectangle;
    
    cout << "First heap allocated object:" << endl;
    cout << "Width: " << rPtr1->getWidth() << endl;
    cout << "Length: " << rPtr1->getLength() << endl;
    cout << "Area: " << rPtr1->getArea() << endl;
    
    delete rPtr1;
    rPtr1 = NULL;
    
    Rectangle* rPtr2 = new Rectangle(4.0, 6.0);
    
    cout << "First heap allocated object:" << endl;
    cout << "Width: " << rPtr2->getWidth() << endl;
    cout << "Length: " << rPtr2->getLength() << endl;
    cout << "Area: " << rPtr2->getArea() << endl;
    
    delete rPtr2;
    rPtr2 = NULL;
}

int main(){
    exampleStackObject();
    exampleHeapObject();
}