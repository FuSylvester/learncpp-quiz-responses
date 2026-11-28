#include <iostream>

// Provide the definition for IntPair and the member functions here

struct IntPair
{
	int point1{};
	int point2{};

	void print()
	{
		std::cout << "Pair( " << point1 << ", " << point2 << ")" << std::endl;
	}

	bool isEqual(const IntPair& pair)
	{
		return point1 == pair.point1 && point2 == pair.point2? true : false;
	}
};

int main()
{
	IntPair p1{ 1, 2 };
	IntPair p2{ 3, 4 };

	std::cout << "p1: ";
	p1.print();

	std::cout << "p2: ";
	p2.print();

	std::cout << "p1 and p1 " << (p1.isEqual(p1) ? "are equal\n" : "are not equal\n");
	std::cout << "p1 and p2 " << (p1.isEqual(p2) ? "are equal\n" : "are not equal\n");

	return 0;
}