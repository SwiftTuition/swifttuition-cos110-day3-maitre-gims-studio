#include "Basket.h"
#include <iostream>

Basket::Basket(int s) : size(s), numItems(0)
{
    groceries = new string[size];
}

Basket::~Basket()
{
    delete [] groceries;
}

Basket::Basket(const Basket& other) : size(other.size), numItems(other.numItems)
{
    groceries = new string[size];
    
    for (int i = 0; i < numItems; i++)
    {
        groceries[i] = other.groceries[i];
    }
}

Basket& Basket::operator=(const Basket& other)
{
    if (&other == this)
    {
        return *this;
    }
    
    delete [] groceries;
    
    size = other.size;
    numItems = other.numItems;
    
    groceries = new string[size];
    
    for (int i = 0; i < numItems; i++)
    {
        groceries[i] = other.groceries[i];
    }
    
    return *this;
}

Basket& Basket::operator+=(const string& description)
{
    if (numItems == size)
    {
        cout << "Basket is full!\n"; 
    }
    else
    {        
        groceries[numItems++] = description; // add grocery
    }
    
    return *this; // this is current Basket object
}

bool Basket::operator>(const Basket& other)
{
    if (this->size > other.size)
    {
        return true;
    }
    else
    {
        return false;
    }
}

void Basket::operator!()
{
    for (int i=0; i < this->numItems; i++)
    {
        this->groceries[i] = "";
    }
    
    numItems = 0;
}

void Basket::operator()(const string& g1, const string& g2)
{
    if (numItems + 2 > size)
    {
        cout << "No space for two!\n";
    }
    else
    {
        groceries[numItems++] = g1;
        groceries[numItems++] = g2;
    }
}

void Basket::print()
{
    for (int i = 0; i < numItems; i++)
    {
        cout << groceries[i] << endl;
    }
}
