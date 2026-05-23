#include "BankAccount.h"
#include <iostream>
#include <iomanip>

// Constructor
BankAccount::BankAccount(const std::string & holderName, double initialBalance)
    : accountHolder(holderName), balance(initialBalance) {}

// Getters
std::string BankAccount::getAccountHolder() const {
    return accountHolder;
}

double BankAccount::getBalance() const {
    return balance;
}

// Deposit money
void BankAccount::deposit(double amount) {
    if (amount > 0) {
        balance += amount;
        std::cout << "Successfully deposited: " << std::fixed << std::setprecision(2) << amount << "\n";
    }
    else {
        std::cout << "Invalid deposit amount.\n";
    }
}

// Withdraw money
bool BankAccount::withdraw(double amount) {
    if (amount > 0 && amount <= balance) {
        balance -= amount;
        std::cout << "Successfully withdrew: " << std::fixed << std::setprecision(2) << amount << "\n";
        return true;
    }
    else if (amount > balance) {
        std::cout << "Insufficient balance.\n";
        return false;
    }
    else {
        std::cout << "Invalid withdrawal amount.\n";
        return false;
    }
}
