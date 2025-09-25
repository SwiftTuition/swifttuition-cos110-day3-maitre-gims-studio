#include "Basket.h"
#include <iostream>

using namespace std;

int main(){
    Basket firstBasket(5);
    firstBasket += "apple"; // += operator
    firstBasket += "banana";
    firstBasket += "grapes";
    
    cout << "First basket:" << endl;
    firstBasket.print();
    
    Basket secondBasket = firstBasket; // copy constructor
    
    cout << endl << "Second basket:" << endl;
    firstBasket.print();
    
    Basket thirdBasket(5);
    thirdBasket += "peach";
    thirdBasket += "orange";
    
    cout << endl << "Third basket before copy:" << endl;
    thirdBasket.print();
    
    thirdBasket = firstBasket; // assignment operator
    
    cout << endl << "Third basket after copy:" << endl;
    thirdBasket.print();
    
    Basket fourthBasket(2);
    fourthBasket += "pineapple";
    fourthBasket += "lime";
    
    if (firstBasket > fourthBasket) // > operator
    {
        cout << endl << "firstBasket > fourthBasket" << endl;
    }
    else
    {
        cout << endl << "firstBasket <= fourthBasket" << endl;
    }
    
    !fourthBasket; // ! operator
    
    cout << endl << "Fourth basket after clear:" << endl;
    fourthBasket.print();
    
    fourthBasket("watermelon", "strawberries");
    
    cout << endl << "Fourth basket after function operator:" << endl;
    fourthBasket.print();
    
    return 0;
}