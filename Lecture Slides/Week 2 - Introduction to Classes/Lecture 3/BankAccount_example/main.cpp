#include "BankAccount.h"
#include <iostream>

using namespace std;

int main(){
    cout << "Interest rate from BankAccount class: " << BankAccount::getInterestRate() << endl << endl;
    
    BankAccount firstBankAccount(100.0);
    
    cout << "firstBankAccount balance before adding interest: " << firstBankAccount.getBalance() << endl;
    cout << "Adding interest" << endl;
    firstBankAccount.addInterest();
    cout << "firstBankAccount balance after adding interest: " << firstBankAccount.getBalance() << endl << endl;
    
    cout << "Changing interest rate through BankAccount class" << endl;
    BankAccount::setInterestRate(0.10);
    
    BankAccount secondBankAccount(100.0);
    
    cout << "Interest rate from secondBankAccount: " << secondBankAccount.getInterestRate() << endl << endl;
    
    cout << "secondBankAccount balance before adding interest: " << secondBankAccount.getBalance() << endl;
    cout << "Adding interest" << endl;
    secondBankAccount.addInterest();
    cout << "secondBankAccount balance after adding interest: " << secondBankAccount.getBalance() << endl << endl;
    
    BankAccount thirdBankAccount(100.0);
    
    cout << "Changing interest rate through thirdBankAccount" << endl << endl;
    thirdBankAccount.setInterestRate(0.05);
    
    cout << "thirdBankAccount balance before adding interest: " << thirdBankAccount.getBalance() << endl;
    cout << "Adding interest" << endl;
    thirdBankAccount.addInterest();
    cout << "thirdBankAccount balance after adding interest: " << thirdBankAccount.getBalance() << endl;
    
    return 0;
}