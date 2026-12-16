/*
Elijah Chan 10/5/2026
Stores the data of multiple students (First name, Last name, Student ID, gpa).
Allows the user to add to, remove from, and print a list of these students.
*/
#include<iostream>
#include<cstring>
#include"node.h"
#include"student.h"

using namespace std;

//Adds the user's inputted values to a student variable and adds the variable to the students vector.
void Add(Node* &head) {
  char* first = new char[20];
  char* last = new char[20];
  int id = 0;
  float gpa = 0.0;

  cout << "What is the students first name?: ";
  cin.getline(first, 20);
  
  cout << "What is the students last name?: ";
  cin.getline(last, 20);
  
  cout << "What is the students id?: ";
  cin >> id;
  
  cout << "What is the students gpa?: ";
  cin >> gpa;
  
  if (head == nullptr) {
    head = new Node(new Student(first, last, id, gpa));
  }
  else {
    Node* current = head;
    while (true) {
      Node* next = current->getNext();
      if (next != nullptr) {
	current = next;
      }
      else {
	break;
      }
    }
    current->setNext(new Node(new Student(first, last, id, gpa)));
  }   
}

//Iterates through each student in the vector and prints out their information.
void Print(Node* next) {
  if (next != nullptr) {
    (next->getStudent)->Print();
    Print(next->getNext());
  }
}


int main() {
  Node* head = nullptr;
  char input[7];
  bool running = true;
  cout.precision(3);
  cout.setf(ios::showpoint);

  //Runs the execution loop.
  while (running) {
    cout << "Enter a command(ADD/PRINT/QUIT): ";
    cin.getline(input, 7);

    if (!strcmp(input, "ADD")) {
      Add(head);
      cin.ignore();
    }
    else if (!strcmp(input, "PRINT")) {
      Print(head);
    }
    else if (!strcmp(input, "QUIT")) {
      running = false;
    }
    else {
      cout << "Invalid command." << endl;
    } 
  }
}
