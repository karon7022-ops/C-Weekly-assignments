/*
NAME: Aron Kipkoech Langat
REG No: CT101/G/26629/25
GROUP B: BSc Computer Science
*/
#include <iostream>
#include <string>

using namespace std;

class Vehicle {
protected:
    string brand;
    int yearOfManufacture;

public:
    void inputVehicle() {
        cout << "Enter Brand: ";
        cin >> brand;
        cout << "Enter Year of Manufacture: ";
        cin >> yearOfManufacture;
    }

    // Member function to display vehicle details
    void displayVehicle() {
        cout << "Brand: " << brand << endl;
        cout << "Year of Manufacture: " << yearOfManufacture << endl;
    }
};

//Create a derived class named Car that inherits from Vehicle
class Car : public Vehicle {
private:
    int numberOfDoors;
    float engineCapacity;

public:
    // Helper function to take input for derived class attributes
    void inputCar() {
        inputVehicle(); // Call base class input function to get Brand and Year
        cout << "Enter Number of Doors: ";
        cin >> numberOfDoors;
        cout << "Enter Engine Capacity (in Liters): ";
        cin >> engineCapacity;
    }

    // Member function to display all car details including inherited attributes
    void displayCar() {
        cout << "\n--- Car Details ---" << endl;
        displayVehicle(); 
        cout << "Number of Doors: " << numberOfDoors << endl;
        cout << "Engine Capacity: " << engineCapacity << " L" << endl;
    }
};

// Main function
int main() {
    Car myCar;

    
    cout << "Enter the details for the Car:" << endl;
    myCar.inputCar();

   
    myCar.displayCar();

    return 0;
}