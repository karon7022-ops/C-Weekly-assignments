/*
NAME: Aron Kipkoech Langat
REG No: CT101/G/26629/25
GROUP B: BSc Computer Science
*/

#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

const double Rate_per_unit = 0.5;

void getCustomerDetails(string& name, double& units);
double calculateBill(double units);
double applyDiscount(double units, double totalBill);
void DisplayBill(string name, double units, double totalBill,
                 double discount, double finalAmount);

int main()
{
    string name;
    double units, TotalBill, discount, FinalAmount;

    getCustomerDetails(name, units);

    
    TotalBill = calculateBill(units);
   
    discount = applyDiscount(units, TotalBill);

    FinalAmount = TotalBill - discount;

    DisplayBill(name, units, TotalBill, discount, FinalAmount);

    return 0;
}

void getCustomerDetails(string& name, double& units)
{
    cout << "Welcome to Water Billing System" << endl;

    cout << "Enter customer name: ";
    getline(cin >> ws, name);

    cout << "Enter units consumed: ";
    cin >> units;
}

double calculateBill(double units)
{
    return units * Rate_per_unit;
}

double applyDiscount(double units, double totalBill)
{
    if (units > 100)
    {
        return totalBill * 0.10; 
    }

    return 0.0;  
}

void DisplayBill(string name, double units, double totalBill,
                 double discount, double finalAmount)
{
    cout << fixed << setprecision(2);

    cout << "\n=====================================\n";
    cout << "         WATER BILLING SYSTEM\n";
    cout << "=====================================\n";

    cout << "Customer name: " << name << endl;
    cout << "Units consumed: " << units << endl;
    cout << "Rate per unit: Ksh " << Rate_per_unit << endl;
    cout << "Water bill before discount: Ksh " << totalBill << endl;
    cout << "Discount applied: Ksh " << discount << endl;

    cout << "-------------------------------------\n";

    cout << "Final amount payable: Ksh " << finalAmount << endl;

    cout << "=====================================\n";
}