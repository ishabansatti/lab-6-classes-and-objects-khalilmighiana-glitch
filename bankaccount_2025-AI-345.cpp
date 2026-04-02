#include <iostream>
#include <string>
class BankAccount {
private:
    std::string accountNumber;
    double balance;
    int pin;
public:
    BankAccount(std::string accNum, double initialBalance, int initialPin) 
        : accountNumber(accNum), balance(initialBalance), pin(initialPin) {}
    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            std::cout << "Deposited: $" << amount << std::endl;
        }
    }
    void withdraw(double amount, int enteredPin) {
        if (enteredPin != pin) {
            std::cout << "Error: Incorrect PIN." << std::endl;
        } else if (amount > balance) {
            std::cout << "Error: Insufficient funds." << std::endl;
        } else {
            balance -= amount;
            std::cout << "Withdrew: $" << amount << std::endl;
        }
    }
     double getBalance() const {
        return balance;
    }
};
int main() {
    BankAccount myAccount("123456789", 500.0, 1234);
    myAccount.deposit(200.0);
    std::cout << "Current Balance: $" << myAccount.getBalance() << std::endl;
    myAccount.withdraw(100.0, 0000);
    myAccount.withdraw(150.0, 1234);
    std::cout << "Final Balance: $" << myAccount.getBalance() << std::endl;
    return 0;
}