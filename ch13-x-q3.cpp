/*
Question #3

Create a class template named Triad that has 3 members of the same template type. 
Also create a function template named print that can print a Triad. 
The following program should compile:

int main()
{
	Triad t1{ 1, 2, 3 }; // note: uses CTAD to deduce template arguments
	print(t1);

	Triad t2{ 1.2, 3.4, 5.6 }; // note: uses CTAD to deduce template arguments
	print(t2);

	return 0;
}
and produce the following result:

[1, 2, 3][1.2, 3.4, 5.6]
If you are using C++17, you will need to provide a deduction guide for CTAD to work (see 13.14 -- Class template argument deduction (CTAD) and deduction guides for information on that).
*/

/*
My Solution:
#include <iostream>

template <typename T>
struct Triad
{
	T p1{};
	T p2{};
	T p3{};
};

template <typename T>
void print(T p)
{
	std::cout << "[" << p.p1 << ", " << p.p2 << ", " << p.p3 << "]" << std::endl;
}

int main()
{
	Triad t1{ 1, 2, 3 }; // note: uses CTAD to deduce template arguments
	print(t1);

	Triad t2{ 1.2, 3.4, 5.6 }; // note: uses CTAD to deduce template arguments
	print(t2);

	return 0;
}

*/

/*
Answer:
#include <iostream>

template <typename T>
struct Triad
{
	T first {};
	T second {};
	T third {};
};

// If using C++17, we need to provide a deduction guide (not required in C++20)
// A Triad with three arguments of the same type should deduce to a Triad<T>
template <typename T>
Triad(T, T, T) -> Triad<T>;

template <typename T>
void print(const Triad<T>& t)
{
	std::cout << '[' << t.first << ", " << t.second << ", " << t.third << ']';
}

int main()
{
	Triad t1{ 1, 2, 3 };
	print(t1);

	Triad t2{ 1.2, 3.4, 5.6 };
	print(t2);

	return 0;
}

*/