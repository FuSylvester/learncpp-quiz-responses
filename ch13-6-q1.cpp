/*
Define an enum class named Animal that contains the following animals: pig, chicken, goat, cat, dog, duck. 
Write a function named getAnimalName() that takes an Animal parameter and uses a switch statement to return the name for that animal as a std::string_view (or std::string if you’re using C++14). 
Write another function named printNumberOfLegs() that uses a switch statement to print the number of legs each animal walks on. 
Make sure both functions have a default case that prints an error message. 
Call printNumberOfLegs() from main() with a cat and a chicken. 
Your output should look like this:

A cat has 4 legs.
A chicken has 2 legs.

*/

/*
My Solution:
#include <iostream>
#include <string_view>

enum class Animals
{
    pig,
    chicken,
    goat,
    cat,
    dog,
    duck,
};

//  takes an Animal parameter and uses a switch statement to return the name for that animal as a std::string_view
constexpr std::string_view getAnimalName(Animals species)
{
    using enum Animals;

    switch (species)
    {
    case pig: return "pig";
    case chicken: return "chicken";
    case goat: return "goat";
    case cat: return "cat";
    case dog: return "dog";
    case duck: return "duck";
    default: return "Error - species not found";
    }
}

//  uses a switch statement to print the number of legs each animal walks on
std::string_view printNumberOfLegs(Animals species)
{
    using enum Animals;

    switch (species)
    {
    case pig: return "A pig has 4 legs";
    case chicken: return "A chicken has 2 legs";
    case goat: return "A goat has 4 legs";
    case cat: return "A cat has 4 legs";
    case dog: return "A dog has 4 legs";
    case duck: return "A duck has 2 legs";
    default: return "Error - species not found";
    }
}


int main()
{
    std::cout << printNumberOfLegs(Animals::cat) << '\n';
    std::cout << printNumberOfLegs(Animals::chicken) << '\n';

    return 0;
}

*/

/*
Answer:
#include <iostream>
#include <string_view> // C++17
//#include <string> // for C++14

enum class Animal
{
    pig,
    chicken,
    goat,
    cat,
    dog,
    duck,
};

constexpr std::string_view getAnimalName(Animal animal) // C++17
// const std::string getAnimalName(Animal animal) // C++14
{
    // If C++20 capable, could use `using enum Animal` here to reduce Animal prefix redundancy
    switch (animal)
    {
        case Animal::chicken:
            return "chicken";
        case Animal::duck:
            return "duck";
        case Animal::pig:
            return "pig";
        case Animal::goat:
            return "goat";
        case Animal::cat:
            return "cat";
        case Animal::dog:
            return "dog";

        default:
            return "???";
    }
}

void printNumberOfLegs(Animal animal)
{
    std::cout << "A " << getAnimalName(animal) << " has ";

    // If C++20 capable, could use `using enum Animal` here to reduce Animal prefix redundancy
    switch (animal)
    {
        case Animal::chicken:
        case Animal::duck:
            std::cout << 2;
            break;

        case Animal::pig:
        case Animal::goat:
        case Animal::cat:
        case Animal::dog:
            std::cout << 4;
            break;

        default:
            std::cout << "???";
            break;
    }

    std::cout << " legs.\n";
}

int main()
{
    printNumberOfLegs(Animal::cat);
    printNumberOfLegs(Animal::chicken);

    return 0;
}
*/