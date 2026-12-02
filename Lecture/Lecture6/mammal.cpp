#include <iostream>

class Mammal {
public:
  Mammal() {}
  void print() { std::cout << "I (" << this << ")'m a mammal!" << std::endl;}
};

class Human :public Mammal {
public:
  Human() {}
  void print() { std::cout << "I (" << this << ")'m a human!" << std::endl;}
};

void foo(Mammal& m) {
  std::cout << "in foo! message:";
  m.print();
}

int main() {
  Mammal m;
  Human h;
  m.print();
  h.print();
  foo(m);foo(h);

  return 0;
}

