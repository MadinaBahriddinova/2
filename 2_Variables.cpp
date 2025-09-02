//Madina Bahriddinova
//Student ID: 220155

// 1
#include <iostream>

int main() {
    int a = 5, b = 10;

    // Print initial values
    std::cout << "Before swapping:" << std::endl;
    std::cout << "a = " << a << ", b = " << b << std::endl;

    // Swapping without a third variable (using addition and subtraction)
    a = a + b; // a becomes 15
    b = a - b; // b becomes 5 (a - b = 15 - 10)
    a = a - b; // a becomes 10 (a - b = 15 - 5)

    // Print swapped values
    std::cout << "After swapping:" << std::endl;
    std::cout << "a = " << a << ", b = " << b << std::endl;

    return 0;
}

// 2
/*Primitive types (like int, double) are directly stored in memory and have a fixed size, while reference types (objects, pointers) store a reference (address) pointing to data, often in heap memory. 
Primitive types are faster to access, whereas reference types involve indirection through pointers or references.*/

// 3
/*Scope refers to the region in a program where a variable can be accessed or modified. 
Local scope refers to variables accessible only within a function, while class-level/static scope refers to variables that are accessible throughout the class or across all instances of a class.*/

// 4
/*In statically-typed languages like C++ and Java, variables must be declared with a specific type, and the type is checked at compile time. In dynamically-typed languages like Python, variables can change types during execution, and type checking happens at runtime.*/