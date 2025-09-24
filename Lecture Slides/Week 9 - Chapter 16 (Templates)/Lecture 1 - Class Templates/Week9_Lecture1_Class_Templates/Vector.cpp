#include <iostream>

using namespace std;

template <class T>
Vector<T>::Vector(int i) : dimension(i)
{
    coords = new T[dimension];
}

template <class T>
Vector<T>::~Vector()
{
    delete [] coords;
}

template <class T>
int Vector<T>::getDimension() const
{
    return dimension;
}

template <class T>
T& Vector<T>::operator[] (int i)
{
    if (i < dimension && i >= 0)
    {
        return coords[i]; 
    }
    else
    {
        throw "Invalid index provided";
    }
}

template <class T>
void Vector<T>::print() const
{
    for (int i = 0; i < dimension; i++)
    {
        cout << coords[i] << " ";
    }
    
    cout << endl;
}
