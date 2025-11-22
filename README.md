 Pointers Linked List Lab – Inventory System

This project is a Book Inventory System written in C++.
It practices pointers, classes, linked lists, and RAII (automatic cleanup using destructors).


 What the Program Does
- Stores books in a linked list
- Books are kept alphabetically by title
- You can add, display, and remove books
- All memory is cleaned up automatically when the program ends



Simple Explanation

class
A class is a blueprint for making objects.
Example: Book and Inventory are classes.

public
Things marked public can be used anywhere in the program.
Example: addBook(), displayAll(), removeBook().

private
Things marked private can only be used inside the class.
This protects data from being changed incorrectly.

Node
A Node holds:
- a pointer to a Book
- a pointer to the next Node
Nodes link together to form the linked list.

Linked List
A chain of nodes that point to the next one:
[Book] -> [Book] -> [Book] -> nullptr
Grows and shrinks using pointers instead of a vector.

Destructor (~Inventory)
Runs automatically when Inventory is destroyed.
Deletes every Book and every Node.
Prevents memory leaks (RAII principle).



