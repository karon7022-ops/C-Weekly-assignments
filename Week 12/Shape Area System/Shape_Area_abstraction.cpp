/*
NAME: Aron Kipkoech Langat
REG No: CT101/G/26629/25
GROUP B: BSc Computer Science
*/
#include <iostream>
#include <cmath> 

// Abstract base class
class Shape {
public:
    // Pure virtual function
    virtual double calculateArea() = 0;

    // Virtual destructor 
    virtual ~Shape() {}
};

// Derived class: Circle
class Circle : public Shape {
private:
    double radius;

public:
    Circle(double r) : radius(r) {}

    double calculateArea() override {
        return M_PI * radius * radius;  // Ï€rÂ²
    }
};

// Derived class: Rectangle
class Rectangle : public Shape {
private:
    double length, width;

public:
    Rectangle(double l, double w) : length(l), width(w) {}

    double calculateArea() override {
        return length * width;  
    }
};

int main() {
    
    Shape* shapePtr;

    Circle circle(5.0);
    shapePtr = &circle;
    std::cout << "Area of Circle: " << shapePtr->calculateArea() << std::endl;

    
    Rectangle rectangle(4.0, 6.0);
    shapePtr = &rectangle;
    std::cout << "Area of Rectangle: " << shapePtr->calculateArea() << std::endl;

    return 0;
}