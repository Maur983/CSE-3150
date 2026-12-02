#include<iostream>
using namespace std;

class A {
public:
  A() { cout << "A's constructor called" << endl; }
  virtual ~A() { cout << "A’s destructor called" << endl; }
};

class B {
public:
  B() { cout << "B's constructor called" << endl; }  
  virtual ~B() { cout << "B’s destructor called" << endl; }
};

class C: public B, public A {
public:
  C() { cout << "C's constructor called" << endl; }
  virtual ~C() { cout << "C’s destructor called" << endl; }

};

int main() {
  C* c = new C();
  delete c;
  return 0;
}
