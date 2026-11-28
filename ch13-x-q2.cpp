/*
Specify whether objects of each of the given types should be passed by value, const address, or const reference. You can assume the function that takes these types as parameters doesn’t modify them.

a) char
b) std::string
c) unsigned long
d) bool
e) An enumerated type
f)

struct Position
{
  double x{};
  double y{};
  double z{};
};
g)
struct Player
{
  int health{};
  // The Player struct is still under development.  More members will be added.
};

h) int (when null is a valid argument)
i) std::string_view
*/

/*
My Solutions:
a) value
b) const reference
c) value
d) value
e) const reference
f) const reference
g) const reference
h) const address
i) const reference

*/

/*
Answers:
a) CORRECT.
b) CORRECT.
c) CORRECT.
d) CORRECT.
e) WRONG. Enums usually hold integral values, which are passed by value, hence enums should be passed by value. 
f) CORRECT. 
g) CORRECT. 
h) CORRECT. 
i) WRONG. string_view is cheap to copy since there is no copy that is created. Pass it by VALUE.
*/