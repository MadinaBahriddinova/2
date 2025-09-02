//Madina Bahriddinova
//Student ID: 220155

// 1
#include <iostream>
#include <future>  // For std::async and std::future
#include <numeric> // For std::iota
#include <vector>

long long sumIntegers(long long start, long long end) {
    long long sum = 0;
    for (long long i = start; i <= end; ++i) {
        sum += i;
    }
    return sum;
}

int main() {
    // Print the initial message
    std::cout << "Calculating..." << std::endl;

    // Launch the async task to calculate the sum of integers from 1 to 1 billion
    std::future<long long> result = std::async(std::launch::async, sumIntegers, 1, 1000000000);

    // You can perform other tasks here while waiting, for now we just wait
    long long sum = result.get(); // Wait for the result and get the sum

    // Print the result
    std::cout << "The sum of integers from 1 to 1 billion is: " << sum << std::endl;

    return 0;
}

// 2
/* Asynchronous programming primarily solves the problem of blocking during I/O operations. In applications where there are network requests, file access, or database queries, the program would typically wait (block) for these operations to complete, making it unresponsive to other tasks.*/

// 3
/* Parallelism involves literally running multiple tasks at the same time (requires multiple cores).
Concurrency involves managing multiple tasks in a way that makes progress on all of them, but not necessarily at the same time (may use a single core with rapid switching).*/

// 4
/* In Java:
Future allows waiting for the result of an asynchronous task.
CompletableFuture extends Future, allowing you to handle completion events and chain tasks.
In C++:
std::future is used to get the result of an asynchronous task.
std::promise is used to set the value that is later retrieved by std::future.*/