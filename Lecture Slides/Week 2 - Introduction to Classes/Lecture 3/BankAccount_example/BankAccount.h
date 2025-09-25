#ifndef BANKACCOUNT_H
#define BANKACCOUNT_H

class BankAccount {
    private:
        static double interestRate;
        double balance;

    public:
        BankAccount(double);
        static void setInterestRate(double);
        static double getInterestRate();
        double getBalance() const;
        void addInterest();
};

#endif
