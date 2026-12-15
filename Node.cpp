#include "Node.h"

Node::Node(Student* newStudent)
{
  student = newStudent;
  next = NULL;
}

Node* Node::getNext()
{
  return next;
}

Student* Node::getStudent()
{
  return student;
}

void Node::setNext(Node* newNode)
{
  next = newNode;
}

Node::~Node()
{
  delete student;
}
