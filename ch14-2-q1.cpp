/*
Given some set of values (ages, address numbers, etc…), we might want to know what the minimum and maximum values are in that set. Since the minimum and maximum values are related, we can organize them in a struct, like so:

struct minMax
{
    int min; // holds the minimum value seen so far
    int max; // holds the maximum value seen so far
};
However, as written, this struct has an unspecified class invariant. What is the invariant?
*/

/*
My solution:
Holds true only if min is less than max. If min's value is larger than max, then the struct may not work.

*/