#include <memory>
#include <iostream>
#include "complex.h"

int main() {
  Complex a(1,1),b(1,2);
  Complex c = a + b;
  Complex d = a * b;
  Complex e = d.conjugate();
  c.print(std::cout);
  std::cout << std::endl;
  d.print(std::cout);
  std::cout << std::endl;
  e.print(std::cout);
  std::cout << std::endl;
  return 0;
}