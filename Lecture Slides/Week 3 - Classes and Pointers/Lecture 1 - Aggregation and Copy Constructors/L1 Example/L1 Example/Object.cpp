#include "Object.h"

using namespace std;

Object::Object(int value){
    this->value = value; //-1
    value = value;
    //cout << this->value << endl;
}

Object::Object(const Object &obj)
{
    value = obj.value;
}

int Object::getValue() const
{
    return value;
}
