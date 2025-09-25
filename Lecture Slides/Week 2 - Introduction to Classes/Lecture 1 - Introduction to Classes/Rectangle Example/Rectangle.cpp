#include "Rectangle.h"

void Rectangle::setWidth(double w)
{
    if (w >= 0.0)
    {
        width = w;
    }
    else
    {
        width = 0.0;
    }
}

void Rectangle::setLength(double l)
{
    if (l >= 0.0)
    {
        length = l;
    }
    else
    {
        length = 0.0;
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
