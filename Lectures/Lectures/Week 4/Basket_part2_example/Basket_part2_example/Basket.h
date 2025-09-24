#ifndef BASKET_H
#define BASKET_H

#include <string>
#include <iostream>

using namespace std;

class Basket {
    public:
        Basket(int s = 10);
        Basket(const string& grocery, int size = 10);
        ~Basket();
        Basket(const Basket&); // deep copy
        Basket& operator=(const Basket&); // deep copy
        
        // the friend + operator provides functionality equivalent to this member operator
        //const Basket operator+(const Basket& yourBasket);
        
        void addGrocery(const string& grocery);
        void print();
        
        // an alternative friend + operator that only allows adding a string and a Basket
        //friend const Basket operator+(const string& item, const Basket& other);
        
        friend const Basket operator+(const Basket& myBasket, const Basket& yourBasket);
    
    private:
        string* groceries;
        int size;
        int numItems;
};

#endif
