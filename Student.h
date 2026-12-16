#ifndef STUDENT_H
#define STUDENT_H

#include <cstring>

class Student
{
 public:
  Student(const char*, const char*, int, float); //Constructor that can take in cstrings and input them as the data of each student object
  char* getFirstName(); //returns a pointer to the first name cstring that the student object points to
  char* getLastName(); //returns a pointer to the last name cstring that the student object points to
  int getStudentNum(); //returns the ID number of a student object
  float getGPA(); //returns a Student's gpa
  ~Student(); //destructor frees up dynamically allocated memory for the name cstrings
 private:
  //The folowing are variables to store inputted student information in the student object
  char* firstName;
  char* lastName;
  int id;
  float GPA;
};

#endif
