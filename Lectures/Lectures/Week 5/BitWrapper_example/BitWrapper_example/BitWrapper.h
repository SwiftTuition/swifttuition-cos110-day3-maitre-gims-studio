#ifndef BITWRAPPER_H
#define BITWRAPPER_H

#include <ostream>
#include <istream>
#include <iostream>
#include <cstdlib>

class BitWrapper;

std::ostream& operator<<(std::ostream& out, const BitWrapper& bitWrapper);
std::istream& operator>>(std::istream& in, BitWrapper& bitWrapper);

class BitWrapper
{
    private:
        bool* bits;
        int numBits;

    public:
        static bool prints;
        
        BitWrapper();
        BitWrapper(const BitWrapper& other);
        ~BitWrapper();
        
        BitWrapper& operator=(const BitWrapper& other);
        
        const BitWrapper operator+(const BitWrapper& rhs) const;
        const BitWrapper operator+(bool rhs) const;
        const BitWrapper operator-(bool rhs) const;
        
        BitWrapper& operator+=(const BitWrapper& rhs);
        BitWrapper& operator+=(bool rhs);
        
        bool operator>(const BitWrapper& rhs) const;
        bool operator<(const BitWrapper& rhs) const;
        bool operator==(const BitWrapper& rhs) const;
        bool operator<=(const BitWrapper& rhs) const;
        bool operator>=(const BitWrapper& rhs) const;
        
        BitWrapper& operator!();
        
        void operator()() const;
        void operator()(bool bit);
        void operator()(bool bit, int pos);
        
        friend std::ostream& operator<<(std::ostream& out, const BitWrapper& bitWrapper);
        friend std::istream& operator>>(std::istream& in, BitWrapper& bitWrapper);
        
        friend const BitWrapper operator+(bool lhs, const BitWrapper& rhs);
        
        BitWrapper operator++(int);
        BitWrapper& operator++();
        
        bool& operator[](int pos);
        const bool& operator[](int pos) const;
        
        operator int() const;
        operator bool*() const;
    
    private:
        void addBit(bool bit);
};

#endif