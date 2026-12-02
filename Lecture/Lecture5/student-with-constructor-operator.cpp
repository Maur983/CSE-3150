#include "student-with-constructor-operator.H"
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

  Student s2;
  s2 = s; // use copy assignment operator
  Student s3;
  s3 = std::move(s); // use move assignment operator

  s2.print(cout);
  s3.print(cout);
  s.print(cout);
  
  return 0;
}

//When activating type Song 100 100 then 3 then 100 then 100 then 100