#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    string holder;
    int accNo;
    double balance;

public:
    BankAccount(string name, int num, double initial) {
        holder = name;
        accNo = num;
        balance = initial >= 0 ? initial : 0;
    }

    void deposit(double amount) {
        if (amount <= 0) {
            cout << "Invalid deposit amount.\n";
            return;
        }
        balance += amount;
        cout << "Deposited " << amount << ". New balance: " << balance << "\n";
    }

    void withdraw(double amount) {
        if (amount <= 0) {
            cout << "Invalid amount.\n";
        } else if (amount > balance) {
            cout << "Insufficient balance.\n";
        } else {
            balance -= amount;
            cout << "Withdrew " << amount << ". Remaining balance: " << balance << "\n";
        }
    }

    void showDetails() {
        cout << "\nAccount No: " << accNo << "\n";
        cout << "Holder: " << holder << "\n";
        cout << "Balance: " << balance << "\n";
    }
};

int main() {
    string name;
    int accNo;
    double initial;

    cout << "Enter account holder name: ";
    getline(cin, name);
    cout << "Enter account number: ";
    cin >> accNo;
    cout << "Enter opening balance: ";
    cin >> initial;

    BankAccount acc(name, accNo, initial);

    int choice;
    double amt;
    do {
        cout << "\n1. Deposit\n2. Withdraw\n3. Show Details\n4. Exit\nChoice: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Amount to deposit: ";
            cin >> amt;
            acc.deposit(amt);
        } else if (choice == 2) {
            cout << "Amount to withdraw: ";
            cin >> amt;
            acc.withdraw(amt);
        } else if (choice == 3) {
            acc.showDetails();
        }
    } while (choice != 4);

    return 0;
}