//Madina Bahriddinova
//Student ID: 220155

// 1
#include <iostream>
#include <string>

// Define the enum 'Season' with four values
enum Season {
    SPRING,
    SUMMER,
    AUTUMN,
    WINTER
};

// Function that returns a recommended activity based on the season
std::string getRecommendedActivity(Season season) {
    switch (season) {
        case SPRING:
            return "Go for a hike and enjoy the blooming flowers!";
        case SUMMER:
            return "Perfect time for a beach trip and swimming!";
        case AUTUMN:
            return "Try apple picking or enjoy the fall foliage!";
        case WINTER:
            return "Go skiing or enjoy a cozy evening by the fire!";
        default:
            return "Invalid season!";
    }
}

int main() {
    Season currentSeason = SUMMER;

    std::cout << "Recommended activity for the season: " 
              << getRecommendedActivity(currentSeason) << std::endl;

    return 0;
}

// 2
/* Readability and Maintainability: Enums provide more descriptive names for values compared to raw strings or integers. This makes the code easier to read and maintain, as the meaning of the values is clearer.
Error Prevention: Using enums reduces the risk of mistakes, such as using incorrect values (like typing "WINTER" instead of WINTER or 3 instead of AUTUMN), since only valid enum values are allowed.*/

// 3
/* Type Safety: Enums restrict the values a variable can take, ensuring that only valid enum values are assigned, preventing invalid assignments that could lead to runtime errors.*/

// 4
/* C++ enums are more basic compared to Java. They can only represent a set of named integer constants, but C++11 introduced enum class (strongly-typed enums) to improve type safety. Java Enums: Java enums are inherently more type-safe because they are full objects and don't allow arbitrary values.*/