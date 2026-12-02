#include "student-full.H"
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

  Student s; // creates an object on the stack

  s.read(cin);
  s.print(cout);

  // you can exercise different constructors, transfer operators here.

  return 0;
}
