/*
What is the output of this program?

#include <iostream>

int main()
{
	int x{ 4 };
	int y{ 6 };

	int& ref{ x };
	++ref;
	ref = y;
	++ref;

	std::cout << x << ' ' << y;

	return 0;
}
*/

/*
My Solution:

4 7

*/

/*
Answer:

That is wrong since references cannot be reseated.
Hence, it should print 7 6

Comments:
#include <iostream>

int main()
{
	int x{ 4 };
	int y{ 6 };

	int& ref{ x }; // ref is now an alias for `x`
	++ref;   // x is now 5
	ref = y; // x is now 6
	++ref;   // x is now 7

	std::cout << x << ' ' << y; // prints 7 6

	return 0;
}
*/
