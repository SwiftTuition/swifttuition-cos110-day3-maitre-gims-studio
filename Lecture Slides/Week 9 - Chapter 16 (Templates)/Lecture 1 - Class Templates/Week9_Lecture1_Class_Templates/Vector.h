#ifndef VECTOR_H
#define VECTOR_H

template <typename T = int> // NOTE: "class" or "typename" can be used
class Vector
{
    public:
        Vector(int);
        ~Vector();
        int getDimension() const;
        T& operator[](int i);
        void print() const;
    private:
        T* coords;
        int dimension;
};

#include "Vector.cpp"

#endif
