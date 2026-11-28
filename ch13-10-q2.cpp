/*
Create a struct to hold a fraction. The struct should have an integer numerator and an integer denominator member.

Write a function to read in a Fraction from the user, and use it to read-in two fraction objects. 
Write another function to multiply two Fractions together and return the result as a Fraction (you don’t need to reduce the fraction). 
Write another function that prints a fraction.

Your program’s output should match the following:

Enter a value for the numerator: 1
Enter a value for the denominator: 2

Enter a value for the numerator: 3
Enter a value for the denominator: 4

Your fractions multiplied together: 3/8
When multiplying two fractions together, the resulting numerator is the product of the two numerators, and the resulting denominator is the product of the two denominators.
*/

/*
My Solution:

#include <iostream>

// Create a struct that holds the values within a fraction

struct Fraction
{
	int numerator{};
	int denominator{};
};

// Read a fraction from the user

Fraction getFraction()
{
	Fraction temp{};

	std::cout << "Enter a value for the numerator: ";
	std::cin >> temp.numerator;
	std::cout << "Enter a value for the denominator: ";
	std::cin >> temp.denominator;

	return temp;
}

// Multiply two fractions together and return the result as a fraction
Fraction multiplyFractions(const Fraction& fracVal1, const Fraction& fracVal2)
{
	Fraction temp{};

	temp.numerator = fracVal1.numerator * fracVal2.numerator;
	temp.denominator= fracVal1.denominator * fracVal2.denominator;

	return temp;
}

// Prints a fraction

void printFracResult(const Fraction& fracProduct)
{
	std::cout << "Your fractions multipled together: " << fracProduct.numerator << "/" << fracProduct.denominator << std::endl;
}

int main()
{
	Fraction FracA{ getFraction() };
	Fraction FracB{ getFraction() };

	Fraction fracProduct{ multiplyFractions(FracA, FracB) };

	printFracResult(fracProduct);

	return 0;
}

*/