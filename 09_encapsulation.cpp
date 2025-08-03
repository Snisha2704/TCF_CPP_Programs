#include <iostream>
using namespace std;

class BankAccount {
private:
    string accountHolder;
    double balance;

public:
    // Setter functions
    void setAccountHolder(string name) {
        accountHolder = name;
    }

    void setBalance(double amount) {
        if (amount >= 0)
            balance = amount;
        else
            balance = 0;
    }

    // Getter functions
    string getAccountHolder() {
        return accountHolder;
    }

    double getBalance() {
        return balance;
    }

    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposited: " << amount << endl;
        }
    }

    void withdraw(double amount) {
        if (amount <= balance) {
            balance -= amount;
            cout << "Withdrawn: " << amount << endl;
        } else {
            cout << "Insufficient balance!" << endl;
        }
    }
};

int main() {
    BankAccount acc;

    acc.setAccountHolder("Nisha");
    acc.setBalance(1000);

    cout << "Account Holder: " << acc.getAccountHolder() << endl;
    cout << "Initial Balance: " << acc.getBalance() << endl;

    acc.deposit(500);
    acc.withdraw(300);

    cout << "Final Balance: " << acc.getBalance() << endl;

    return 0;
}
