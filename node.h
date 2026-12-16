#include<iostream>
#include"student.h"

using namespace std;

class Node {
 public:
  Node(Student* current);
  ~Node();
  void setNext(Node* next_node);
  Node* getNext();
  Student* getStudent();
 private:
  Node* next;
  Student* student;
};
