/*Node Class - Main Class for a linked list. Contains the information of each "place" in the list and a pointer to the next "place".
 If it is the end of the list, the next "place" will be null*/

#ifndef NODE_H
#define NODE_H

#include <cstddef> //Inclusion for NULL value of a Node*
#include "Student.h"

class Node
{
 public:
  Node(Student*); //Constructor
  Node* getNext(); //Returns the pointer to the next node in the linked list (the node after the one this method is called on, which is a variable stored in the object
  Student* getStudent(); //Returns the pointer to the student this Node object points to
  void setNext(Node*); //Allows the user to change the subsequent node that the current node points to
  ~Node(); //deletes new'd memory for the student each node contains
 private:
  Student* student; //class variable for each node to keep track of a single student
  Node* next; //class variable to link the current node of a subsequent node
};

#endif
