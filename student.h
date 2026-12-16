#ifndef STUDENT
#define STUDENT
#include<iostream>

using namespace std;

class Student {
 public:
  Student(char* set_first, char* set_last, int set_id, float set_gpa);
  ~Student();
  void Print();
  char* getFirst();
  char* getLast();
  int getId();
  float getGpa();
 private:
  char* first;
  char* last;
  int id;
  float gpa;
};
#endif
