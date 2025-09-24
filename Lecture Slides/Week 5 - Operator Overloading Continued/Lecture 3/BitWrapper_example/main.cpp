#include "BitWrapper.h"

#include <cstddef>

using namespace std;

void askForInput(BitWrapper& wrapper)
{
    cout << "Please provide a bit either as 1 or 0: ";
    
    // input stream operator
    cin >> wrapper;
}

    //Note what is done in messingWithPointers is not examinable in COS110
    //Just some fun with pointers
    //If you know the internal structure you can bypass data hiding :)
    //Only works if you can access the direct memory

void messingWithPointers()
{
    BitWrapper b1; // default constructor
    
    for (int i = 0; i < 10; i++)
    {
        b1 += (i % 2 == 0) ? true: false;
    }
    
    BitWrapper* b1Ptr = &b1;
    char* charB1 = reinterpret_cast<char*>(b1Ptr);
    int offSet = sizeof(bool*);
    int* numBitsPointer = reinterpret_cast<int*>(charB1 + offSet);
    cout << *(numBitsPointer) << endl;
    *(numBitsPointer) = 6;
    int numBits = b1;
    cout << numBits << endl;
}

void completeExample(){
    
    // default constructor (b1 contains nothing)
    BitWrapper b1;
    
    // add 1 and 0 bits to b1 (b1 contains 10)
    b1 += true;
    b1 += false;
    
    // copy constructor (b2 contains 10)
    BitWrapper b2 = b1;
    
    // add b1 to b2 (b2 contains 1010)
    b2 += b1;
    
    // print b1 and b2
    cout << "b1: " << b1 << endl;
    cout << "b2: " << b2 << endl;
    
    // default constructor (b3 contains nothing)
    BitWrapper b3;
    
    // assignment operator from b1 to b3 (b3 contains 10)
    b3 = b1;
    
    // print b3
    cout << "b3: " << b3 << endl;
    
    // read one bit and add it to b3
    askForInput(b3);
    cout << endl << "b3: " << b3 << endl;
    
    // copy constructor from result of chained addition of b1, b2, and b3
    BitWrapper b4 = (b1 + (b2 + b3));
    
    // print b4
    cout << "b4: " << b4 << endl;
    
    // assignment operator with self-assignment
    b4 = b4;
    
    // print b4
    cout << "b4: " << b4 << endl;
    
    // copy constructor from result of subtracting true from b1 (b1 contains 10, b5 contains 0)
    BitWrapper b5 = b1 - true;
    
    // print b5 and b1
    cout << "b5: " << b5 << endl;
    cout << "b1: " << b1 << endl;
    
    // copy constructor from result of adding true to b5 (b5 contains 0, b6 contains 10)
    BitWrapper b6 = true + b5;
    
    // print b6
    cout << "b6: " << b6 << endl;
    
    // assignment operator from result of adding true to b6 (b6 contains 100)
    b6 = b6 + false;
    
    // print b6
    cout << "b6: " << b6 << endl;
    
    // assignment operator from result of subtracting false from b6 (b6 contains 10)
    b6 = b6 - false;
    
    // print b6
    cout << "b6: " << b6 << endl;
    
    // default constructor (b7 contains nothing)
    BitWrapper b7;
    
    cout << "Test: " << b6 << " " << b1 << endl;
    
    // test if b6 has more bits than b1 (b6 contains 10, b1 contains 10)
    if (b6 > b1)
    {
        cout << "b6 greater than b1" << endl;
    }
    else {
        cout << "b6 not greater than b1" << endl;
    }
    
    // add result to b7 (b7 contains 0)
    b7 += b6 > b1;
    
    // test if b6 has fewer bits than b1 (b6 contains 10, b1 contains 10)
    if (b6 < b1)
    {
        cout << "b6 less than than b1" << endl;
    }
    else {
        cout << "b6 not less than b1" << endl;
    }
    
    // add result to b7 (b7 contains 00)
    b7 += b6 < b1;
    
    // test if b1 and b2 are equal
    if (b1 == b2)
    {
        cout << "b1 equal to b2" << endl;
    }
    else {
        cout << "b1 not equal to b2" << endl;
    }
    
    // add result to b7 (b7 contains 000)
    b7 += b1 == b2;
    
    // test if b1 is less than or equal to b2
    if (b1 <= b2)
    {
        cout << "b1 less than or equal to b2" << endl;
    }
    else {
        cout << "b1 not less than or equal to b2" << endl;
    }
    
    // add result to b7 (b7 contains 0001)
    b7 += b1 <= b2;
    
    // test if b1 is greater than or equal to b2
    if (b1 >= b2)
    {
        cout << "b1 greater than or equal to b2" << endl;
    }
    else {
        cout << "b1 not greater than or equal to b2" << endl;
    }
    
    // add result to b7 (b7 contains 00010)
    b7 += b1 >= b2;
    
    // test if b7 is equal to b7
    if (b7 == b7)
    {
        cout << "b7 equal to b7" << endl;
    }
    else {
        cout << "b7 equal to b7" << endl;
    }
    
    // add result to b7 (b7 contains 000101)
    b7 += b7 == b7;
    
    // print b7 (b7 is 000101)
    cout << "b7: " << b7 << endl;
    
    // copy constructor from negation of b7 (b8 is 111010)
    BitWrapper b8 = !b7;
    
    // print b8
    cout << "b8: " << b8 << endl;
    
    // print out b8 one bit at a time
    cout << "b8: ";
    b8();
    
    // add a true bit to b8 (b8 contains 1110101)
    b8(true);
    
    // change leftmost bit to 0 (b8 contains 0110101)
    b8(false, 0);
    
    // print out b8 one bit at a time
    cout << "b8: ";
    b8();
    
    // attempt to change invalid bit
    b8(false, 1000);
    
    // add zero bit to b8 (b8 contains 01101010)
    b8++;
    
    // add 1 bit to b8 (b8 contains 011010101)
    ++b8;
    
    // print out b8 one bit at a time
    cout << "b8: ";
    b8();
    
    // subscript operator, to access first bit
    cout << "First bit of b8: " << (b8[0] ? "1" : "0") << endl;
    b8[1000];
    
    // subscript operator, to access second bit
    const bool b = b8[1];
    
    // use cast to int operator to retrieve number of bits in b8
    int numBits = b8;
    
    // use cast to bool* to retrieve bits array
    bool* arr = b8;
    
    cout << "bits retrieved from b8: ";
    
    for (int i=0; i < numBits; i++){
        cout << (arr[i] ? "1" : "0");
    }
    
    cout << endl;
    
    // copy constructor (bConst contains 011010101)
    const BitWrapper bConst = b8;
    
    // print bConst
    cout << "bConst: " << bConst << endl;
    
    // print second bit in b8
    cout << "Bit at subscript 1 in b8: " << bConst[1] << endl;
    
}

int main(){
    //messingWithPointers();
    completeExample();
}