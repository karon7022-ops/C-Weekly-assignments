/*
NAME: Aron Kipkoech Langat
REG No: CT101/G/26629/25
GROUP B: BSc Computer Science
*/
#include <iostream>
#include <string>
using namespace std;


class Employee {
 private:
    string employeeName;
    int employeeID;
    double basicSalary;

 public:
    void setEmployeeDetails() {
        cout << "Enter Employee Name: ";
        getline(cin, employeeName);

        cout << "Enter Employee ID: ";
        cin >> employeeID;

        cout << "Enter Basic Salary: ";
        cin >> basicSalary;

        cin.ignore();
    }

    double calculateSalary() {
        return basicSalary + (0.10 * basicSalary);
    }

    void displayEmployeeDetails() {
        cout << "---- Employee Details ----" << endl;
        cout << "Name: " << employeeName << endl;
        cout << "Employee ID: " << employeeID << endl;
        cout << "Basic Salary: " << basicSalary << endl;
        cout << "Net Salary (with 10% allowance): " << calculateSalary() << endl;
    }
};

int main() {
    Employee emp; 

    emp.setEmployeeDetails();      
    emp.displayEmployeeDetails();  

    return 0;
}