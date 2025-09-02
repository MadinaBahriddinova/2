//Madina Bahriddinova
//Student ID: 220155

// 1
#include <iostream>
#include <string>
#include <algorithm> // For reverse()

bool isPalindrome(const std::string& str) {
    int left = 0, right = str.length() - 1;

    // Check if characters from both ends match
    while (left < right) {
        if (str[left] != str[right]) {
            return false;  // If any pair of characters don't match, it's not a palindrome
        }
        left++;
        right--;
    }
    return true;  // If we reach here, it means it's a palindrome
}

int main() {
    std::string str = "madam";
    
    if (isPalindrome(str)) {
        std::cout << str << " is a palindrome." << std::endl;
    } else {
        std::cout << str << " is not a palindrome." << std::endl;
    }

    return 0;
}

// 2
/* C++ supports pass-by-value, pass-by-reference, and pass-by-pointer. In pass-by-value, the function gets a copy of the argument, so changes to the argument don’t affect the original value. In pass-by-pointer and pass-by-reference, the function receives a reference (or address) to the argument, allowing it to modify the original variable.
Java, however, uses pass-by-value for all arguments. For primitive types, this means the value is copied; for objects, the reference to the object is copied, but the reference itself is passed by value, meaning the object can be modified but the reference cannot point to a different object.*/

// 3
/* Function/method overloading allows defining multiple functions/methods with the same name but different parameter lists. In C++ and Java, for overloading to be valid, the functions must differ in number or type of parameters; the return type is not sufficient to distinguish overloaded functions.*/

// 4
/* Recursion is a programming technique where a function calls itself to solve a problem in smaller, more manageable pieces.
A base case is the condition that stops the recursive calls. Without a base case, recursion would continue indefinitely, leading to a stack overflow error. The base case defines the simplest, smallest problem that can be solved directly without further recursion.*/