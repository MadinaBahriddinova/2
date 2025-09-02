//Madina Bahriddinova
//Student ID: 220155

// 1
#include <iostream>

int main(int argc, char* argv[]) {
    // Print the number of arguments received
    std::cout << "Number of arguments received: " << argc << std::endl;

    // Print each argument
    std::cout << "Arguments are:" << std::endl;
    for (int i = 0; i < argc; ++i) {
        std::cout << "Argument " << i << ": " << argv[i] << std::endl;
    }

    return 0; // Indicate successful execution
}

// 2 
/* Primary Purpose of main function is to serve as the entry point of a program. It is the first function that gets called when the program starts execution. Without it, the program doesn't know where to begin.
In Java, main is declared as static because it must be accessible without creating an instance of the class */ 

// 3
/* In CPP, Return type: int (to return an exit status code).
Parameters: int argc and char* argv[] for handling command-line arguments.
Access modifiers: No need for access modifiers (the main function can be written globally).*/

/* in Java, Return type: void (no return value; Java doesn’t require the main method to return an exit status).
Parameters: String[] args for command-line arguments.
Access modifiers: public (the main method must be public so the JVM can access it).*/

// 4
/* C++: The exit status is returned via the main() function's return value.
Java: Use System.exit() to set the exit status.*/