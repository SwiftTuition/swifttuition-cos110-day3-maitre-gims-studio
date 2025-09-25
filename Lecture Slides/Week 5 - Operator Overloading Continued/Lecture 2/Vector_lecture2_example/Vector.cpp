#include "Vector.h"
#include <cstdlib>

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

Vector& Vector::operator++() 
{
    for (int i = 0; i < dimension; i++) {
        ++coords[i];
    }
    
    return *this;
}

Vector Vector::operator++(int) 
{
		Vector temp(*this);
		for(int i = 0; i < dimension; i++) {
		  coords[i]++;
   }
		return temp; // why not *this? 
}

int& Vector::operator[](int index)
{
    if (index >= 0 && index < dimension)
    {
        return coords[index];
    }
    else
    {
        cout << "Invalid index" << endl;
        exit(EXIT_FAILURE);
    }
}

const int& Vector::operator[](int i) const 
{
    if (i >= 0 && i < dimension)		
    {
        return coords[i];
    }
    else
    {
        cout << "Invalid index" << endl;
        exit(EXIT_FAILURE);
    }
}
