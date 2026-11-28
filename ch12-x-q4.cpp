/*
What is the difference between a const pointer and a pointer-to-const?
*/

/*
My Solution:
The difference is that a const pointer is a pointer whose memory address cannot be modified after initialization but the value it points to at the address can change.
A pointer-to-const is a pointer whose memory address can change, but the value it points to at the address cannot change.
*/

/*
Answer:

A const pointer is a pointer whose address can not be changed (it cannot be re-pointed at some other object). However, the value of the object being pointed to can be changed.
A pointer-to-const is a pointer that is pointing at an object whose value can’t be changed through the pointer. However, the pointer can be re-pointed at another object.

*/