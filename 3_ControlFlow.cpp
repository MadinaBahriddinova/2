//Madina Bahriddinova
//Student ID: 220155

// 1
#include <iostream>

int main() {
    int n = 10;  // Number of Fibonacci numbers to print
    int a = 0, b = 1;  // Starting values of the Fibonacci sequence

    std::cout << "The first " << n << " numbers of the Fibonacci sequence are:" << std::endl;

    // Print the first two numbers
    std::cout << a << " " << b << " ";

    // Use a for loop to generate and print the next Fibonacci numbers
    for (int i = 2; i < n; ++i) {
        int next = a + b;
        std::cout << next << " ";
        a = b;
        b = next;
    }

    std::cout << std::endl;
    return 0;
}

// 2
/* A while loop checks its condition before executing the loop body, meaning it may not run at all if the condition is false initially.
A do-while loop executes the loop body at least once before checking the condition, ensuring the loop runs at least one time, even if the condition is false.*/

// 3
/* A switch statement allows you to execute different code blocks based on the value of an expression.
The case label defines possible values, the break keyword exits the switch block after a match, and the default label provides a fallback option if no case matches.*/

// 4
/*Short-circuit evaluation means that for &&, if the first condition is false, the second condition is not evaluated, and for ||, if the first condition is true, the second condition is not evaluated.
This behavior is useful for preventing unnecessary computations or avoiding errors, such as checking if a pointer is null before dereferencing it.*/