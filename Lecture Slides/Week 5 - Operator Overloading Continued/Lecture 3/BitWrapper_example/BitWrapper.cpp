#include "BitWrapper.h"

/// @brief Do not change
int numSpaces = 0;

/// @brief Set to false to not print out functions and true to print out functions
bool BitWrapper::prints = false;

/// @brief Adds spaces for output
void getSpaces()
{
    std::cout << numSpaces + 1 << ". ";
    
    for (int i=0; i < numSpaces; i++)
    {
        std::cout << "\t";
    }
}

/// @brief Prints out what function is being entered currently
/// @param fName the function name
void printEnteringFunction(std::string fName)
{
    if (!BitWrapper::prints)
    {
        return;
    }
    
    getSpaces();
    std::cout << "Entering function: " << fName << std::endl << std::endl;
    numSpaces++;
}

/// @brief Prints out what function is being exited currently
/// @param fName the function name
void printExitingFunction(std::string fName)
{
    if (!BitWrapper::prints)
    {
        return;
    }
    
    numSpaces--;
    getSpaces();
    std::cout << "Exiting function: " << fName << std::endl << std::endl;
}

/// @brief Constructor for bitwrapper class
BitWrapper::BitWrapper()
{
    printEnteringFunction("BitWrapper::BitWrapper()");
    
    bits = new bool[0];
    numBits = 0;
    
    printExitingFunction("BitWrapper::BitWrapper()");
}

/// @brief Copy constructor for bitwrapper class
/// @param other the object that will be copied
BitWrapper::BitWrapper(const BitWrapper& other)
{
    printEnteringFunction("BitWrapper::BitWrapper(const BitWrapper& other)");
    
    // allocate new dynamically allocated bits and copy bits
    bits = new bool[other.numBits];
    numBits = other.numBits;
    
    for (int i = 0; i < numBits; i++)
    {
        bits[i] = other.bits[i];
    }
    
    printExitingFunction("BitWrapper::BitWrapper(const BitWrapper& other)");
}

/// @brief Destructor for the bitwrapper class
BitWrapper::~BitWrapper()
{
    printEnteringFunction("BitWrapper::~BitWrapper()");
    
    delete[] bits;
    
    printExitingFunction("BitWrapper::~BitWrapper()");
}

/// @brief The assignment operator
/// @param other parameter that will be assigned
/// @return an replaced copy of other
BitWrapper& BitWrapper::operator=(const BitWrapper& other)
{
    printEnteringFunction("BitWrapper& BitWrapper::operator=(const BitWrapper& other)");
    
    // test for self-assignment
    if (&other == this)
    {
        printExitingFunction("BitWrapper& BitWrapper::operator=(const BitWrapper& other)");
        return *this;
    }
    
    // deallocate current dynamically allocated bits
    delete[] bits;
    
    // allocate new dynamically allocated bits and copy bits
    bits = new bool[other.numBits];
    numBits = other.numBits;
    
    for (int i = 0; i < numBits; i++)
    {
        bits[i] = other.bits[i];
    }
    
    // return BitWrapper being assigned to, to allow for chained assignments
    printExitingFunction("BitWrapper& BitWrapper::operator=(const BitWrapper& other)");
    return *this;
}

/// @brief Adds all the bits in this object and the rhs object to a new object and returns it
/// @param rhs the other object
/// @return A populated combined object
const BitWrapper BitWrapper::operator+(const BitWrapper& rhs) const
{
    printEnteringFunction("const BitWrapper BitWrapper::operator+(const BitWrapper& rhs)");
    
    BitWrapper result;
    
    // add bits from *this
    for (int i = 0; i < numBits; i++)
    {
        result.addBit(bits[i]);
    }
    
    // add bits from rhs
    for (int i = 0; i < rhs.numBits; i++)
    {
        result.addBit(rhs.bits[i]);
    }
    
    printExitingFunction("const BitWrapper BitWrapper::operator+(const BitWrapper& rhs)");
    return result;
}

/// @brief Adds all the bits in this object and the rhs bit to a new object and returns it
/// @param rhs the bit
/// @return a new bitwrapper that contains all the bit plus the passed in one
const BitWrapper BitWrapper::operator+(bool rhs) const
{
    printEnteringFunction("const BitWrapper BitWrapper::operator+(bool rhs)");
    
    // create new BitWrapper (we don't want to modify *this)
    BitWrapper result;
    
    // copy bits from *this
    for (int i = 0; i < numBits; i++)
    {
        result.addBit(bits[i]);
    }
    
    // add rhs bit
    result.addBit(rhs);
    
    // return new BitWrapper
    printExitingFunction("const BitWrapper BitWrapper::operator+(bool rhs)");
    return result;
}

/// @brief Removes the first bit that is the same as the passed in parameter
/// @param rhs the bit we are trying to remove the first occurrence of
/// @return returns a new bitwrapper with the remaining bits
const BitWrapper BitWrapper::operator-(bool rhs) const
{
    printEnteringFunction("const BitWrapper BitWrapper::operator-(bool rhs)");
    
    // copy *this (we don't want to modify it)
    BitWrapper result;
    
    int i;
    
    // copy bits that don't match rhs from left to right
    for (i = 0; i < numBits; i++)
    {
        if (rhs != bits[i])
        {
            result.addBit(bits[i]);
        }
        else
        {
            // skip over bit that matches rhs
            i++;
            break;
        }
    }
    
    // copy remaining bits from left to right
    for (; i < numBits; i++)
    {
        result.addBit(bits[i]);
    }
    
    printExitingFunction("const BitWrapper BitWrapper::operator-(bool rhs)");
    return result;
}

/// @brief Adds all the bits in the passed in parameter to the current object
/// @param rhs the bitwrapper that provides the other bits
/// @return reference to this
BitWrapper& BitWrapper::operator+=(const BitWrapper& rhs)
{
    printEnteringFunction("BitWrapper& BitWrapper::operator+=(const BitWrapper& rhs)");
    
    // copy bits from rhs to *this
    for (int i = 0; i < rhs.numBits; i++)
    {
        addBit(rhs.bits[i]);
    }
    
    printExitingFunction("BitWrapper& BitWrapper::operator+=(const BitWrapper& rhs)");
    return *this;
}

/// @brief Adds the passed in bit to the current bitwrapper object
/// @param rhs the bit that will be added
/// @return reference to this
BitWrapper& BitWrapper::operator+=(bool rhs)
{
    printEnteringFunction("BitWrapper& BitWrapper::operator+=(bool rhs)");
    
    addBit(rhs);
    
    printExitingFunction("BitWrapper& BitWrapper::operator+=(bool rhs)");
    return *this;
}

/// @brief Check if this has more bits than the passed in bitwrapper
/// @param rhs other bitwrapper
/// @return true or false
bool BitWrapper::operator>(const BitWrapper& rhs) const
{
    printEnteringFunction("bool BitWrapper::operator>(const BitWrapper& rhs) const");
    
    bool result = numBits > rhs.numBits;
    
    printExitingFunction("bool BitWrapper::operator>(const BitWrapper& rhs) const");
    return result;
}

/// @brief Check if this has less bits than the passed in bitwrapper
/// @param rhs other bitwrapper
/// @return true or false
bool BitWrapper::operator<(const BitWrapper& rhs) const
{
    printEnteringFunction("bool BitWrapper::operator<(const BitWrapper& rhs) const");
    
    bool result = numBits < rhs.numBits;
    printExitingFunction("bool BitWrapper::operator<(const BitWrapper& rhs) const");
    
    return result;
}

/// @brief Sees if the two bitwrapper objects (this and rhs) is the same including every bit
/// @param rhs the other bitwrapper object
/// @return true if they are the same and false otherwise
bool BitWrapper::operator==(const BitWrapper& rhs) const
{
    printEnteringFunction("bool BitWrapper::operator==(const BitWrapper& rhs) const");
    
    // if number of bits in *this and rhs don't 
    if (numBits != rhs.numBits){
        printExitingFunction("bool BitWrapper::operator==(const BitWrapper& rhs) const");
        return false;
    }
    
    for (int i = 0; i < numBits; i++)
    {
        if (bits[i] != rhs.bits[i])
        {
            printExitingFunction("bool BitWrapper::operator==(const BitWrapper& rhs) const");
            return false;
        }
    }
    
    printExitingFunction("bool BitWrapper::operator==(const BitWrapper& rhs) const");
    return true;
}

/// @brief returns the result of < || == between this and rhs
/// @param rhs the other bitwrapper object
/// @return the result of < || ==
bool BitWrapper::operator<=(const BitWrapper& rhs) const
{
    printEnteringFunction("bool BitWrapper::operator<=(const BitWrapper& rhs) const");
    
    bool result = (*this < rhs) || (*this == rhs);
    
    printExitingFunction("bool BitWrapper::operator<=(const BitWrapper& rhs) const");
    return result;
}

/// @brief returns the result of > || == between this and rhs
/// @param rhs the other bitwrapper object
/// @return the result of > || ==
bool BitWrapper::operator>=(const BitWrapper& rhs) const
{
    printEnteringFunction("bool BitWrapper::operator.=(const BitWrapper& rhs) const");
    
    bool result = (*this > rhs) || (*this == rhs);
    
    printExitingFunction("bool BitWrapper::operator.=(const BitWrapper& rhs) const");
    return result;
}

/// @brief Returns the inverse of the bits
/// @return A new bitwrapper object with all its bits flipped
BitWrapper& BitWrapper::operator!()
{
    printEnteringFunction("BitWrapper& BitWrapper::operator!()");
    
    // flip bits from left to right
    for (int i = 0; i < numBits; i++)
    {
        bits[i] = !bits[i];
    }
    
    printExitingFunction("BitWrapper& BitWrapper::operator!()");
    return *this;
}

/// @brief Prints out the bitwrapper to terminal
void BitWrapper::operator()() const
{
    printEnteringFunction("void BitWrapper::operator()()");
    
    // print *this one bit a time from left to right
    for (int i = 0; i < numBits; i++)
    {
        if (bits[i])
        {
            std::cout << "1";
        }
        else {
            std::cout << "0";
        }
    }
    
    std::cout << std::endl;
    
    printExitingFunction("void BitWrapper::operator()()");
}

/// @brief Adds a bit to this object
/// @param bit the new bit to be added
void BitWrapper::operator()(bool bit)
{
    printEnteringFunction("void BitWrapper::operator()(bool bit)");
    
    addBit(bit);
    
    printExitingFunction("void BitWrapper::operator()(bool bit)");
}

/// @brief Sets the pos bit to the passed in parameter
/// @param bit the new bit
/// @param pos the position. Will print error if position is invalid
void BitWrapper::operator()(bool bit, int pos)
{
    printEnteringFunction("void BitWrapper::operator()(bool bit, int pos)");
    
    if (pos >= numBits)
    {
        std::cout << "Invalid location" << std::endl;
        printExitingFunction("void BitWrapper::operator()(bool bit, int pos)");
        return;
    }
    
    bits[pos] = bit;
    
    printExitingFunction("void BitWrapper::operator()(bool bit, int pos)");
}

/// @brief Adds false to the bits 
/// @return a value
BitWrapper BitWrapper::operator++(int)
{
    printEnteringFunction("BitWrapper& BitWrapper::operator++(int)");
    
    // make copy of *this
    BitWrapper& result = *this;
    
    // add flase bit
    addBit(false);
    
    // return copy of *this
    printExitingFunction("BitWrapper& BitWrapper::operator++(int)");
    return result;
}

/// @brief Adds true to the bits
/// @return a reference to this
BitWrapper& BitWrapper::operator++()
{
    printEnteringFunction("BitWrapper& BitWrapper::operator++(int)");
    
    // add true bit
    addBit(true);
    
    printExitingFunction("BitWrapper& BitWrapper::operator++(int)");
    return *this;
}

/// @brief Returns the bit at the pos index
/// @param pos the position to return. Will print an error if invalid and return bits[0];
/// @return returns a bool reference
bool& BitWrapper::operator[](int pos)
{
    printEnteringFunction("bool& BitWrapper::operator[](int pos)");
    
    if (pos >= numBits)
    {
        std::cout << "Invalid location" << std::endl;
        printExitingFunction("bool& BitWrapper::operator[](int pos)");
        return (*this)[0];
    }
    
    printExitingFunction("bool& BitWrapper::operator[](int pos)");
    return bits[pos];
}

/// @brief Returns the bit at the pos index
/// @param pos the position to return. Will print an error if invalid and return bits[0];
/// @return returns a bool reference
const bool& BitWrapper::operator[](int pos) const
{
    printEnteringFunction("const bool& BitWrapper::operator[](int pos) const");
    
    if (pos >= numBits)
    {
        std::cout << "Invalid location" << std::endl;
        printExitingFunction("bool& BitWrapper::operator[](int pos)");
        return (*this)[0];
    }
    
    printExitingFunction("const bool& BitWrapper::operator[](int pos) const");
    return bits[pos];
}

/// @brief Returns the numBits
BitWrapper::operator int() const
{
    printEnteringFunction("BitWrapper::operator int() const");
    
    printExitingFunction("BitWrapper::operator int() const");
    return numBits;
}

/// @brief Returns the bits
BitWrapper::operator bool*() const
{
    printEnteringFunction("BitWrapper::operator bool *() const");
    
    printExitingFunction("BitWrapper::operator bool *() const");
    return bits;
}

/// @brief Adds a bit to the bits
/// @param bit bit to be added
void BitWrapper::addBit(bool bit)
{
    printEnteringFunction("void BitWrapper::addBit(bool bit)");
    
    bool* nArr = new bool[numBits + 1];
    
    for (int i = 0; i < numBits; i++)
    {
        nArr[i] = bits[i];
    }
    
    nArr[numBits] = bit;
    
    delete[] bits;
    
    bits = nArr;
    numBits++;
    
    printExitingFunction("void BitWrapper::addBit(bool bit)");
}

std::ostream& operator<<(std::ostream& out, const BitWrapper& bitWrapper)
{
    printEnteringFunction("std::ostream& operator<<(std::ostream& out, BitWrapper& bitWrapper)");
    
    for (int i = 0; i < bitWrapper.numBits; i++)
    {
        if (bitWrapper.bits[i])
        {
            out << "1";
        }
        else
        {
            out << "0";
        }
    }
    
    out << std::endl;
    
    printExitingFunction("std::ostream& operator<<(std::ostream& out, BitWrapper& bitWrapper)");
    return out;
}

/// @brief Adds the bit to the bits
/// @param in stream with the bit that will be added
/// @param bitWrapper bitwrapper it will be added to
/// @return the passed in stream
std::istream& operator>>(std::istream& in, BitWrapper& bitWrapper)
{
    printEnteringFunction("std::istream& operator>>(std::istream& in, BitWrapper& bitWrapper)");
    
    bool bit;
    in >> bit;
    
    bitWrapper.addBit(bit);
    
    printExitingFunction("std::istream& operator>>(std::istream& in, BitWrapper& bitWrapper)");
    return in;
}

/// @brief Adds the lhs to the front of bitwrapper object's bits and adds rhs's bits
/// @param lhs the bit that will be at index 0
/// @param rhs the rest of the bits
/// @return a new bitwrapper object
const BitWrapper operator+(bool lhs, const BitWrapper& rhs)
{
    printEnteringFunction("const BitWrapper operator+(bool lhs, const BitWrapper& rhs)");
    
    // create new BitWrapper
    BitWrapper result;
    
    // add single Boolean bit from lhs
    result.addBit(lhs);
    
    // add rhs to new BitWrapper
    result = result + rhs;
    
    printExitingFunction("const BitWrapper operator+(bool lhs, const BitWrapper& rhs)");
    return result;
}
