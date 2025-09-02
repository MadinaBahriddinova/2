//Madina Bahriddinova
//Student ID: 220155

// 1
#include <iostream>

// Base class Vehicle
class Vehicle {
public:
    // Method in the base class
    void startEngine() {
        std::cout << "The engine has started." << std::endl;
    }
};

// Derived class Car, inherits from Vehicle
class Car : public Vehicle {
public:
    // Method in the derived class
    void drive() {
        std::cout << "The car is driving." << std::endl;
    }
};

int main() {
    // Create a Car object
    Car myCar;

    // Call the inherited method from Vehicle class
    myCar.startEngine();

    // Call the method from Car class
    myCar.drive();

    return 0;
}

// 2
/* Inheritance represents an "is-a" relationship, where a derived class is a specific type of the base class. For example, a Car is a Vehicle. In this case, the derived class (Car) inherits the behavior (methods) and properties (attributes) of the base class (Vehicle), and it can extend or modify them.
"Has-a" Relationship (Composition):
Composition represents a "has-a" relationship, where a class contains instances of other classes as part of its state. For example, a Car has-a Engine (instead of inheriting from Engine).*/

// 3
/* Method overriding occurs when a derived class provides its own implementation of a method that is already defined in the base class. The signature of the method in the derived class must match the one in the base class, and it allows the derived class to modify or extend the base class functionality.*/

// 4
/* C++: The Diamond Problem is solved using virtual inheritance, ensuring that only one instance of the base class is shared among multiple derived classes.
Java: Java avoids the problem by using interfaces for multiple inheritance, ensuring no conflicts occur when classes implement multiple interfaces.*/