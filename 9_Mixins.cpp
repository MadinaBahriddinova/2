//Madina Bahriddinova
//Student ID: 220155

// 1
#include <iostream>
#include <string>

// Mixin class for print functionality
class Printable {
public:
    // Method provided by Printable mixin class
    void print() {
        std::cout << toString() << std::endl;  // Calls toString() method
    }

    // Virtual toString method to be implemented by derived classes
    virtual std::string toString() const = 0;  // Pure virtual function
};

// Book class inheriting from Printable mixin
class Book : public Printable {
private:
    std::string title;
    std::string author;

public:
    // Constructor to initialize Book details
    Book(const std::string& bookTitle, const std::string& bookAuthor)
        : title(bookTitle), author(bookAuthor) {}

    // Implementing the toString method
    std::string toString() const override {
        return "Book Title: " + title + "\nAuthor: " + author;
    }
};

int main() {
    // Create a Book object
    Book myBook("The Catcher in the Rye", "J.D. Salinger");

    // Use the print functionality from the Printable mixin
    myBook.print();  // This will call toString() and print the book details

    return 0;
}

// 2
/* Primary Goal: The goal of mixins and interfaces with default methods is to provide a way to reuse functionality across multiple classes without requiring them to share a common parent class. This allows code reuse while avoiding tight coupling that comes with inheritance.*/

// 3
/* Java Default Methods: Java’s default methods in interfaces allow you to define methods with a body inside an interface, which can be inherited by implementing classes. This mimics the mixin pattern, as it allows functionality to be added to any class without requiring inheritance.

Achieving Similar Outcome: By using default methods, you can provide shared behavior (like logging, serialization, etc.) to any class that implements the interface, without needing to force the class into a strict inheritance hierarchy. This promotes code reuse in a flexible way, just like a mixin.*/

// 4
/* Inheritance is best when there is a strong "is-a" relationship and shared behavior across classes, but it can lead to tight coupling and inflexibility.
Composition is more flexible and avoids the issues of inheritance by favoring a "has-a" relationship, but it may require more complex design and setup.
Mixin-like patterns (such as interfaces with default methods) provide flexibility for adding behavior without inheritance, allowing for code reuse across different classes. However, they can become complicated when multiple mixins conflict or when overused.*/