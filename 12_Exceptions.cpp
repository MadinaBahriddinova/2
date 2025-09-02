//Madina Bahriddinova
//Student ID: 220155

// 1
#include <iostream>
#include <stdexcept>  // For std::invalid_argument exception

// Function that checks the age and throws an exception if the age is negative
void checkAge(int age) {
    if (age < 0) {
        // Throwing an exception if age is negative
        throw std::invalid_argument("Age cannot be negative");
    }
    std::cout << "Age is: " << age << std::endl;
}

int main() {
    int age;

    // Asking the user for age input
    std::cout << "Enter age: ";
    std::cin >> age;

    // Handling exceptions in a try-catch block
    try {
        checkAge(age);  // Call the function to check age
    }
    catch (const std::invalid_argument& e) {
        // Catch the exception and display an error message
        std::cout << "Error: " << e.what() << std::endl;
    }

    return 0;
}

// 2
/* C++ doesn’t have a finally block. Instead, it uses the RAII pattern to ensure resources are released. With RAII, resources like memory or file handles are managed by objects whose constructors allocate the resource and whose destructors release it. This ensures that resources are automatically cleaned up when an object goes out of scope, even if an exception is thrown.*/

// 3
/* No Distinction Between Checked and Unchecked Exceptions: Unlike Java, C++ does not distinguish between checked and unchecked exceptions. All exceptions in C++ are unchecked, meaning the compiler doesn’t enforce any requirement to catch or declare exceptions. It is up to the developer to decide whether to catch exceptions or not.
C++ Exception Types: Any class that derives from std::exception can be thrown, but there’s no enforced categorization like Java’s checked/unchecked exceptions.*/

// 4
/* try-catch-finally blocks: In Java, finally ensures cleanup, while C++ uses RAII to manage resource cleanup through destructors automatically.

Checked vs. Unchecked Exceptions: Java distinguishes between checked and unchecked exceptions, but C++ does not have this distinction. All exceptions in C++ are unchecked.

Advantages of Exceptions: Exceptions improve code readability and error handling, but can introduce performance overhead and complexity in control flow.*/