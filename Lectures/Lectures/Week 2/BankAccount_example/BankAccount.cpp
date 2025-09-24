#include "BankAccount.h"

double BankAccount::interestRate = 0.15;

BankAccount::BankAccount(double b) : balance(b)
{}

void BankAccount::setInterestRate(double i)
{
    interestRate = i;
}

double BankAccount::getInterestRate()
{
    return interestRate;
}

double BankAccount::getBalance() const
{
    return balance;
}

void BankAccount::addInterest()
{
    balance += (balance * interestRate);
}
