#ifndef STUDENT_H
#define STUDENT_H

#include <cstring>

class Student
{
 public:
  Student(const char*, const char*, int, float);
  char* getFirstName();
  char* getLastName();
  int getStudentNum();
  float getGPA();
  ~Student();
 private:
  char* firstName;
  char* lastName;
  int id;
  float GPA;
};

#endif
