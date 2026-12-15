#ifndef NODE_H
#define NODE_H

#include <cstddef>
#include "Student.h"

class Node
{
 public:
  Node(Student*);
  Node* getNext();
  Student* getStudent();
  void setNext(Node*);
  ~Node();
 private:
  Student* student;
  Node* next;
};

#endif
