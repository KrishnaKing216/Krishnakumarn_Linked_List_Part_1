#include "Student.h"

Student::Student(const char* first, const char* last, int idNum, float gpa)
{
  firstName = new char[strlen(first)+1];
  lastName = new char[strlen(last)+1];
  strcpy(firstName, first);
  strcpy(lastName, last);
  id = idNum;
  GPA = gpa;
}

char* Student::getFirstName()
{
  return firstName;
}

char* Student::getLastName()
{
  return lastName;
}

int Student::getStudentNum()
{
  return id;
}

float Student::getGPA()
{
  return GPA;
}

Student::~Student()
{
  delete[] firstName;
  delete[] lastName;
}
