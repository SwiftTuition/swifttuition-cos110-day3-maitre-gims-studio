#include "Vector.h"
#include "Rectangle.h"

#include <iostream>

using namespace std;

template <class T>
T add(Vector<T>& values)
{
    T total = 0;
    
    for (int i = 0; i < values.getDimension(); i++)
    {
        total += values[i];
    }
    
    return total;
}

int main(void) 
{
    Vector<char> charVec(2);
    charVec[0] = 'b';
    charVec[1] = 'z';
    charVec.print();
    
    Vector<> intVec(2);
    intVec[0] = 7;
    intVec[1] = 3;
    
    intVec.print();
    cout << add(intVec) << endl;
    
    Vector<Rectangle> rectangleVec(2);
    Rectangle firstRec(3.1, 2.4);
    Rectangle secondRec(2.6, 7.1);
    rectangleVec[0] = firstRec;
    rectangleVec[1] = secondRec;
    rectangleVec.print();
    
    // why will the following statement not compile?
    //cout << add(rectangleVec) << endl;
    
    return 0;  
}
