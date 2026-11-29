/*
NAME: Aron Kipkoech Langat
REG No: CT101/G/26629/25
GROUP B: BSc Computer Science
*/

#include <iostream>
#include <string>
using namespace std;


class MedicalStaff {
protected:
    string staffName;
    int staffID;

public:
    MedicalStaff(string name, int id) : staffName(name), staffID(id) {}

    // virtual function
    virtual double calculateSalary() const = 0;

    // Non-virtual function
    void displayDetails() const {
        cout << "Staff Name: " << staffName << endl;
        cout << "Staff ID: " << staffID << endl;
    }

    // Virtual destructor 
    virtual ~MedicalStaff() {}
};


class Doctor : public MedicalStaff {
private:
    double basicSalary;
    double allowance;

public:
    Doctor(string name, int id, double basic, double allow)
        : MedicalStaff(name, id), basicSalary(basic), allowance(allow) {}

    double calculateSalary() const override {
        return basicSalary + allowance;
    }
};

class Nurse : public MedicalStaff {
private:
    double basicSalary;
    double overtimePay;

public:
    Nurse(string name, int id, double basic, double overtime)
        : MedicalStaff(name, id), basicSalary(basic), overtimePay(overtime) {}

    double calculateSalary() const override {
        return basicSalary + overtimePay;
    }
};

int main() {
    
    MedicalStaff* staffPtr;

    Doctor doc("Dr. Kamau", 101, 120000, 30000);

    
    Nurse nurse("Nurse Wanjiku", 202, 60000, 15000);

    // Demonstrating runtime polymorphism
    cout << "=== Doctor Details ===" << endl;
    staffPtr = &doc;
    staffPtr->displayDetails();
    cout << "Salary: " << staffPtr->calculateSalary() << endl << endl;

    cout << "=== Nurse Details ===" << endl;
    staffPtr = &nurse;
    staffPtr->displayDetails();
    cout << "Salary: " << staffPtr->calculateSalary() << endl;

    return 0;
}