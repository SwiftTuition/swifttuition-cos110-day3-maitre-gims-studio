#include "Basket.h"
#include <iostream>

Basket::Basket(int s) : size(s), numItems(0)
{
    groceries = new string[size];
}

Basket::Basket(const string& grocery, int size)
{
    this->groceries = new string[size];
    this->size = size;
    this->groceries[0] = grocery;
    this->numItems = 1;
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

// the friend + operator provides functionality equivalent to this member operator
/*
const Basket Basket::operator+(const Basket& other)
{
    Basket ourBasket; 
    
    if (this->numItems + other.numItems > ourBasket.size) 
    {
        cout << "Not enough space in the new basket!\n"; 
    }
    else
    {
        for (int i = 0; i < this->numItems; i++)
        {
            ourBasket.addGrocery(this->groceries[i]);
        }
        
        for (int i = 0; i < other.numItems; i++)
        {
            ourBasket.addGrocery(other.groceries[i]);
        }
    }
    
    return ourBasket; // return the new combined basket
}
*/

void Basket::addGrocery(const string& grocery)
{
    if(this->numItems == this->size) 
    {
        cout << "Basket is full!\n"; 
    }
    else
    {        
        groceries[numItems++] = grocery;
    }
}

void Basket::print()
{
    for (int i = 0; i < numItems; i++)
    {
        cout << groceries[i] << endl;
    }
}

// an alternative friend + operator that only allows adding a string and a Basket
/*
const Basket operator+(const string& item, const Basket& other)
{
    Basket ourBasket(other.size + 1);
    
    for (int i = 0; i < other.numItems; i++)
    {
        ourBasket.addGrocery(other.groceries[i]);
    }
    
    ourBasket.addGrocery(item);
    
    return ourBasket; // return the new combined basket
}
*/

const Basket operator+(const Basket& mine, const Basket& yours)
{
    Basket ours; 
    if (mine.numItems + yours.numItems > ours.size) 
    {
        cout << "Not enough space in the new basket!\n"; 
    }
    else
    {
        for (int i = 0; i < mine.numItems; i++)
        {
            ours.addGrocery(mine.groceries[i]);
        }
        
        for (int i = 0; i < yours.numItems; i++)
        {
            ours.addGrocery(yours.groceries[i]);
        }
    }
    
    return ours; // return the new combined basket
}
