/*
NAME: Aron Kipkoech Langat
REG No: CT101/G/26629/25
GROUP B: BSc Computer Science
*/
#include <iostream>
#include <string>
using namespace std;


class Student {
private:
    string name;
    string admissionNumber;
    double feeBalance;

public:
   
    void inputStudentData() {
        cout << "Enter student name: ";
        getline(cin, name);

        cout << "Enter admission number: ";
        getline(cin, admissionNumber);

        cout << "Enter fee balance: ";
        cin >> feeBalance;

    
        cin.ignore();
    }


    void makePayment(double amount) {
        if (amount <= 0) {
            cout << "Invalid payment amount!" << endl;
            return;
        }

        if (amount > feeBalance) {
            cout << "Payment exceeds outstanding balance!" << endl;
            return;
        }

        feeBalance -= amount;
        cout << "Payment of " << amount << " processed successfully." << endl;
    }

    
    void displayStatus() const {
        cout << "--- Student Fee Status ---" << endl;
        cout << "Name: " << name << endl;
        cout << "Admission Number: " << admissionNumber << endl;
        cout << "Remaining Fee Balance: " << feeBalance << endl;
    }
};

int main() {
    Student s;

    cout << "Enter student details: ";
    s.inputStudentData();

    
    double payment;
    cout << "Enter payment amount: ";
    cin >> payment;
    s.makePayment(payment);

    s.displayStatus();

    return 0;
}