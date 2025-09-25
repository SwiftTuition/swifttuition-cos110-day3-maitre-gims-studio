#include "Basket.h"
#include <iostream>

using namespace std;

int main()
{
    Basket firstBasket;
    firstBasket.addGrocery("Apple");
    Basket secondBasket = firstBasket + 5;
    
    cout << "secondBasket:" << endl;
    secondBasket.print();
    
    Basket thirdBasket;
    string firstFruit = "Banana";
    Basket fourthBasket = thirdBasket + firstFruit;
    
    cout << endl << "fourthBasket:" << endl;
    fourthBasket.print();
    
    Basket fifthBasket;
    string secondFruit = "Pear";
    Basket sixthBasket = secondFruit + fifthBasket;
    
    cout << endl << "sixthBasket:" << endl;
    sixthBasket.print();
    
    Basket seventhBasket;
    seventhBasket.addGrocery("Watermelon");
    Basket eighthBasket = sixthBasket + seventhBasket;
    
    cout << endl << "eighthBasket:" << endl;
    eighthBasket.print();
    
    return 0;
}