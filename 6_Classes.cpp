//Madina Bahriddinova
//Student ID: 220155

// 1
#include <iostream>

class BankAccount {
private:
    double balance;  // Private member variable to store balance

public:
    // Constructor to initialize balance
    BankAccount(double initialBalance) {
        if (initialBalance >= 0) {  // Ensure the initial balance is non-negative
            balance = initialBalance;
        } else {
            balance = 0.0;  // Default to 0 if a negative initial balance is provided
            std::cout << "Initial balance cannot be negative. Setting balance to 0." << std::endl;
        }
    }

    // Method to deposit an amount into the account
    void deposit(double amount) {
        if (amount > 0) {  // Ensure the deposit is positive
            balance += amount;
            std::cout << "Deposited: $" << amount << std::endl;
        } else {
            std::cout << "Deposit amount must be positive!" << std::endl;
        }
    }

    // Method to get the current balance
    double getBalance() const {
        return balance;
    }
};

int main() {
    // Create a BankAccount object with an initial balance of 100.0
    BankAccount account(100.0);

    // Display the initial balance
    std::cout << "Initial balance: $" << account.getBalance() << std::endl;

    // Deposit money into the account
    account.deposit(50.0);
    std::cout << "Balance after deposit: $" << account.getBalance() << std::endl;

    // Try depositing an invalid amount
    account.deposit(-20.0);

    return 0;
}

// 2 
/* A class is a blueprint or template for creating objects. It defines properties (attributes) and methods (functions) that an object of that class will have.
An object (or instance) is a specific instance of a class. It represents a concrete entity created from the class template, and it has its own values for the attributes defined in the class.*/

// 3
/* public: Members declared as public are accessible from anywhere, both inside and outside the class.
private: Members declared as private are only accessible within the class itself. They cannot be accessed directly by code outside the class.
protected: Members declared as protected are accessible within the class and by derived (subclass) classes, but not from outside the class.*/

// 4
/* A constructor is a special member function that initializes an object when it is created. It typically sets the initial values of the object's attributes.*/