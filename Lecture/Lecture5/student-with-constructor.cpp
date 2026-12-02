#include "student-with-constructor.H"
#include <memory>
#include <iostream>

using namespace std;

void Student::read(std::istream& is) {
  is >> _name >> _mt >> _final;
  int nbH = 0;
  is >> nbH;

  for(int i=0;i<nbH;i++) {
    int v;
    is >> v;
    _homeworks.push_back(v);
  }
}

void Student::print(std::ostream& os) {
  os << "Name:" << _name << '[' << _mt << ',' << _final << ']' << std::endl;

  for(int v : _homeworks)
    os << "\t:" << v << std::endl;
}

int main() {

  Student s = Student(); // creates an object on the stack

  s.read(cin);
  s.print(cout);

  //Student s1(s); // This is a copy contructor passing it by reference
  Student s2 = std::move(s);

  s.print(cout);
  //s1.print(cout);
  s2.print(cout);

  return 0;
}

//When activating type Song 100 100 then 3 then 100 then 100 then 100
