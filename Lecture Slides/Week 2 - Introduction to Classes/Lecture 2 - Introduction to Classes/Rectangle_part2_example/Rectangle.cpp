#include "Rectangle.h"
#include <cstdlib>
#include <iostream>

using namespace std;

Rectangle::Rectangle()
          : width(1.0), length(1.0)
{}

Rectangle::Rectangle(double w, double l)
          : width(w), length(l)
{
    if ((width <= 0) || (length <= 0))
    {
        cout << "Invalid dimensions" << endl;
        exit(1);
    }
}

double Rectangle::getWidth() const
{
    return width;
}

double Rectangle::getLength() const
{
    return length;
}

double Rectangle::getArea() const
{
    return width * length;
}
