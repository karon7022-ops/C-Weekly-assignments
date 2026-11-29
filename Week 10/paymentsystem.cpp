/*
NAME: Aron Kipkoech Langat
REG No: CT101/G/26629/25
GROUP B: BSc Computer Science
*/
#include <iostream>
using namespace std;

class Payment {
public:
//Function for cash payments.
    void processPayment(int amount) {
        cout << "Cash Payment" << endl;
        cout << "Amount: " << amount << endl;
        cout << "Final Payment: " << amount << endl << endl;
    }
//Function for card payments.
    void processPayment(int amount, float fee) {
        float finalAmount = amount + fee;
        cout << "Card Payment" << endl;
        cout << "Amount: " << amount << endl;
        cout << "Transaction Fee: " << fee << endl;
        cout << "Final Payment: " << finalAmount << endl << endl;
    }

//Function for mobile payments.
    void processPayment(int amount, float fee, float discount) {
        float finalAmount = amount + fee - discount;
        cout << "Mobile Payment" << endl;
        cout << "Amount: " << amount << endl;
        cout << "Fee: " << fee << endl;
        cout << "Discount: " << discount << endl;
        cout << "Final Payment: " << finalAmount << endl << endl;
    }
};
int main() {
    Payment p;

    
    p.processPayment(1000);                 
    p.processPayment(2000, 50.0f);          
    p.processPayment(1500, 30.0f, 10.0f);   

    return 0;
}