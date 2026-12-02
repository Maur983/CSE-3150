#include "student.H"
#include <memory>
#include <iostream>

using namespace std;

int main() {

  Student s; // creates an object on the stack
  shared_ptr<Student> sp(new Student); // creates an object on the heap

  s._name = "Joe";
  s._mt = 80;
  s._final = 90;
  s._homeworks.push_back(65);
  s._homeworks.push_back(42);
  s._homeworks.push_back(96);
  // initialize the stack object.

  *sp = s; // copies the stack object on the heap
  cout << "S._name = " << s._name << endl;
  cout << "sp->_name = " << sp->_name << endl;
  cout << "&S._name = " << &s._name << endl;
  cout << "&sp->_name = " << &sp->_name << endl;
  s._name = "Bertie";
  cout << "S._name = " << s._name << endl;
  cout << "sp->_name = " << sp->_name << endl;
  cout << endl;

  /*
  Student2 s2;
  s2._name = "Edison";
  s2._mt = 100;
  s2._final = 100;
  s2._homeworks.push_back(100);
  s2._homeworks.push_back(100);
  s2._homeworks.push_back(100);

  cout << "S2._name = " << s2._name << endl;
  cout << "&S2._name = " << &s2._name << endl;*/
  
  return 0;
}
