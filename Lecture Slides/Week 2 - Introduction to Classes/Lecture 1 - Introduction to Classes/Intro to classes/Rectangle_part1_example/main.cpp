#include "Rectangle.h"
#include <iostream>

using namespace std;

void exampleStackObject(){
    Rectangle r;
    r.setWidth(50.0);
    r.setLength(20.0);
    
    cout << "Stack allocated object:" << endl;
    cout << "Width: " << r.getWidth() << endl;
    cout << "Length: " << r.getLength() << endl;
    cout << "Area: " << r.getArea() << endl;
    cout << "Address of object: " << &r << endl << endl;
    
    Rectangle* sPtr = &r;
    
    cout << "Pointer to stack allocated object:" << endl;
    cout << "Width: " << sPtr->getWidth() << endl;
    cout << "Length: " << sPtr->getLength() << endl;
    cout << "Area: " << sPtr->getArea() << endl << endl;
    
    cout << "Setting length of stack allocated object through pointer:" << endl;
    sPtr->setLength(2.0);
    cout << "Length through pointer: " << sPtr->getLength() << endl;
    cout << "Length through object: " << r.getLength() << endl << endl;
}

void exampleHeapObject(){
    Rectangle* rPtr = new Rectangle; //note default constructors dont need ()
    rPtr->setWidth(10.0);
    rPtr->setLength(5.0);
    
    cout << "Heap allocated object:" << endl;
    cout << "Width: " << rPtr->getWidth() << endl;
    cout << "Length: " << rPtr->getLength() << endl;
    cout << "Area: " << rPtr->getArea() << endl;
    
    delete rPtr;
    rPtr = NULL;
}

int main(){
    exampleStackObject();
    exampleHeapObject();
}