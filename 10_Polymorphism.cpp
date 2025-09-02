//Madina Bahriddinova
//Student ID: 220155

// 1
#include <iostream>
#include <vector>
#include <cmath>  // For M_PI

// Base class Shape
class Shape {
public:
    // Virtual function to be overridden by derived classes
    virtual double getArea() const = 0;  // Pure virtual function (abstract)
    virtual ~Shape() {}  // Virtual destructor
};

// Derived class Circle
class Circle : public Shape {
private:
    double radius;
public:
    Circle(double r) : radius(r) {}

    // Override the getArea() function
    double getArea() const override {
        return M_PI * radius * radius;  // Area of a circle (πr^2)
    }
};

// Derived class Rectangle
class Rectangle : public Shape {
private:
    double width, height;
public:
    Rectangle(double w, double h) : width(w), height(h) {}

    // Override the getArea() function
    double getArea() const override {
        return width * height;  // Area of a rectangle (width * height)
    }
};

int main() {
    // Create a vector of Shape pointers
    std::vector<Shape*> shapes;

    // Add Circle and Rectangle objects to the vector
    shapes.push_back(new Circle(5.0));  // Circle with radius 5
    shapes.push_back(new Rectangle(4.0, 6.0));  // Rectangle with width 4 and height 6

    // Iterate through the vector and print the area of each shape
    for (Shape* shape : shapes) {
        std::cout << "Area: " << shape->getArea() << std::endl;
    }

    // Clean up allocated memory
    for (Shape* shape : shapes) {
        delete shape;
    }

    return 0;
}

// 2
/* Static Polymorphism (compile-time): Method Overloading, Operator Overloading.

Dynamic Polymorphism (runtime): Method Overriding using inheritance and virtual functions.*/

// 3
/* An abstract class is a class that cannot be instantiated on its own. It may have abstract methods (methods without implementation) and concrete methods (methods with implementation). It is used when you want to provide a common base for other classes to extend, but you don’t want to allow direct instantiation of the base class.*/

// 4
/* Interfaces (Java) and abstract classes with pure virtual functions (C++) both provide mechanisms to achieve polymorphism. They allow objects of different types to be treated uniformly through base class or interface references/pointers, and the appropriate methods are called at runtime based*/