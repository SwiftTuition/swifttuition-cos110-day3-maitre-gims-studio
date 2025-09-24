#ifndef VECTOR_H
#define VECTOR_H

#include <iostream>

using namespace std;

class Vector;
std::ostream& operator<<(std::ostream&, const Vector&);
std::istream& operator>>(std::istream&, Vector&);

class Vector {
    public:
        Vector(int);
        ~Vector();
        Vector(Vector&); // make deep copy
        Vector& operator=(Vector&); // make deep copy
        void setCoordinate(int, int);
        friend ostream& operator<<(ostream&, const Vector&);
        friend istream& operator>>(istream&, Vector&);
        Vector& operator++();
        Vector operator++(int);
        int& operator[](int);
        const int& operator[](int) const;
    private:
        int* coords;
        int dimension;
};

#endif
