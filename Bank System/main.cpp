#include <iostream>
#include "BankAccount.h"
#include <iomanip>

int main() {
    std::string name;
    double initialBalance;

    std::cout << "Enter account holder name: ";
    std::getline(std::cin, name);

    std::cout << "Enter initial balance: ";
    std::cin >> initialBalance;

    BankAccount account(name, initialBalance);

    int choice;
    do {
        std::cout << "\n=== Banking System ===\n";
        std::cout << "1. Deposit\n";
        std::cout << "2. Withdraw\n";
        std::cout << "3. Check Balance\n";
        std::cout << "4. Exit\n";
        std::cout << "Enter your choice: ";
        std::cin >> choice;

        switch (choice) {
        case 1: {
            double depositAmount;
            std::cout << "Enter amount to deposit: ";
            std::cin >> depositAmount;
            account.deposit(depositAmount);
            break;
        }
        case 2: {
            double withdrawAmount;
            std::cout << "Enter amount to withdraw: ";
            std::cin >> withdrawAmount;
            account.withdraw(withdrawAmount);
            break;
        }
        case 3:
            std::cout << "Account Holder: " << account.getAccountHolder() << "\n";
            std::cout << "Current Balance: " << std::fixed << std::setprecision(2) << account.getBalance() << "\n";
            break;
        case 4:
            std::cout << "Thank you for using our banking system!\n";
            break;
        default:
            std::cout << "Invalid choice. Please try again.\n";
        }
    } while (choice != 4);

    return 0;
}

