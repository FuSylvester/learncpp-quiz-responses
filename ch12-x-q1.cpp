/*
For each of the following expressions on the right side of operator <<, indicate whether the expression is an lvalue or rvalue:

a)

std::cout << 5;

b)

int x { 5 };
std::cout << x;

c)

int x { 5 };
std::cout << x + 1;

d)

int foo() { return 5; }
std::cout << foo();

e)

int& max(int &x, int &y) { return x > y ? x : y; }
int x { 5 };
int y { 6 };
std::cout << max(x, y);
*/

/*
My Solution:

1a) rvalue
1b) lvalue
1c) rvalue
1d) lvalue
1e) lvalue

*/

/*
Answers:

1a) correct
1b) correct
1c) correct
1d) rvalue - the return value of a function (when returned by value) is an rvalue
1e) correct

*/