#ifndef BASKET_H
#define BASKET_H

#include <string>

using namespace std;

class Basket {
    public:
        Basket(int s = 10);
        ~Basket();
        Basket(const Basket&); // deep copy
        Basket& operator=(const Basket&); // deep copy
        Basket& operator+=(const string& description);
        bool operator>(const Basket& other);
        void operator!();
        void operator()(const string&, const string&);
        void print();
    
    private:
        string* groceries;
        int size;
        int numItems;
};

#endif
