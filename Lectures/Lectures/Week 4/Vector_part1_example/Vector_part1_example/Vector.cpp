#include "Vector.h"

Vector::Vector(int newDimension) : dimension(newDimension)
{
    coords = new int[dimension];
}

Vector::~Vector()
{
    delete [] coords;
}

Vector::Vector(Vector& other) : dimension(other.dimension)
{
    coords = new int[dimension];
    
    for (int i = 0; i < dimension; i++)
    {
        coords[i] = other.coords[i];
    }
}

Vector& Vector::operator=(Vector& other)
{
    if (&other == this)
    {
        return *this;
    }
    
    delete [] coords;
    
    dimension = other.dimension;
    coords = new int[dimension];
    
    for (int i = 0; i < dimension; i++)
    {
        coords[i] = other.coords[i];
    }
    
    return *this;
}

void Vector::setCoordinate(int dimension, int value)
{
    coords[dimension] = value;
}

ostream& operator<<(ostream& out, const Vector& vec)
{
    out << "[ ";
    
    for(int i = 0; i < vec.dimension; i++)
    {
        out << vec.coords[i] << " ";
    }
    
    out << "]" << endl;
    
    return out;
}

istream& operator>>(istream& in, Vector& vec)
{
    for(int i = 0; i < vec.dimension; i++) {
        in >> vec.coords[i];
    }
    
    return in;
}
