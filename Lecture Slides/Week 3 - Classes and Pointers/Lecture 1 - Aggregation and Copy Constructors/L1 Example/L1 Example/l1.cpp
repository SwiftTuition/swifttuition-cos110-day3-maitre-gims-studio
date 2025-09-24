#include <iostream>

#include "Object.h"

using namespace std;

void Example1(){
    Object* obj = new Object(5);
    delete obj;
}

void Example2(){
    Object obj(2);
    cout << "obj value: " << obj.getValue() << endl;

    Object obj2 = obj;
    cout << "obj2 value: " << obj2.getValue() << endl;
    
    Object obj3(5);
    cout << "obj3 value: " << obj3.getValue() << endl;

    obj3 = obj;
    cout << "obj3 value: " << obj3.getValue() << endl;
    
}

int main()
{
    Example2();
    return 0;
}
