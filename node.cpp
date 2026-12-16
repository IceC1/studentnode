#include<iostream>
#include"node.h"

using namespace std;

Node::Node(Student* current) {
  student = current;
  next = NULL;
}

Node::~Node() {
  student = nullptr;
  next = NULL;
}

void Node::setNext(Node* next_node) {
  next = next_node;
}

Node* Node::getNext() {
  return next;
}

Student* Node::getStudent() {
  return student;  
}
