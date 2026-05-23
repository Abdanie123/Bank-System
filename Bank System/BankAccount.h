#ifndef BANK_ACCOUNT_H
#define BANK_ACCOUNT_H

#include <string>

class BankAccount {
private:
    std::string accountHolder;
    double balance;

public:
    // Constructor
    BankAccount(const std::string& holderName, double initialBalance = 0.0);

    // Getters
    std::string getAccountHolder() const;
    double getBalance() const;

    // Methods
    void deposit(double amount);
    bool withdraw(double amount); // Returns false if insufficient balance
};

#endif

