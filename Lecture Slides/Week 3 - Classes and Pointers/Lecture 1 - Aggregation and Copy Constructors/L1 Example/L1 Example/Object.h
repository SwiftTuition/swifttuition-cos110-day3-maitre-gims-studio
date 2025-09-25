#ifndef OBJECT_H
#define OBJECT_H

#include <iostream>

class Object{
    private:
        int value;
        
    public:
        Object(int value);
        //Object(Object obj);
        Object(const Object& obj);
        int getValue() const;
};

#endif //OBJECT_H