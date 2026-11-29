/*
NAME: Aron Kipkoech Langat
REG No: CT101/G/26629/25
GROUP B: BSc Computer Science
*/
#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    string accountHolderName;
    string accountNumber;
    double accountBalance;

public:
    BankAccount(const string &name, const string &number, double balance) {
        accountHolderName = name;
        accountNumber = number;
        accountBalance = balance;

        cout << "Account successfully created" << endl;
    }

    // Member function to display account details
    void displayAccount() const {
        cout << "\n--- Account Details ---" << endl;
        cout << "Account Holder: " << accountHolderName << endl;
        cout << "Account Number: " << accountNumber << endl;
        cout << "Account Balance: Ksh" << accountBalance << endl;
    }

    
    ~BankAccount() {
        cout << "Account closed successfully" << endl;
    }
};

int main() {
    string name, number;
    double balance;

    cout << "Enter account holder name: ";
    getline(cin, name);

    cout << "Enter account number: ";
    getline(cin, number);

    cout << "Enter initial balance: ";
    if (!(cin >> balance) || balance < 0) {
        cerr << "Invalid balance. Please enter a non-negative number." << endl;
        return 1; 
    }

    BankAccount account(name, number, balance);

    account.displayAccount();

    return 0;
}