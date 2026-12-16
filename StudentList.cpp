/*
Nandan Krishnakumar
Linked List Part 1 - Galbraith C++/Data Structures
12/16/26 2:02 PM
*/
#include <iostream>
#include "Student.h"
#include "Node.h"

using namespace std;

int main()
{
  Node* head = new Node(new Student("Patrick", "Jane", 25, 4.56));
  head->setNext(new Node(new Student("Grace", "Van Pelt", 14, 3.875)));
  Student* student1 = head->getStudent();
  Student* student2 = head->getNext()->getStudent();

  cout << "Name of 1st Student: " << student1->getFirstName() << " " << student1->getLastName() << endl;
  cout << "Name of 2 Student: " << student2->getFirstName() << " " << student2->getLastName() << endl;

  delete head->getNext();
  delete head;
  
  return 0;
}
