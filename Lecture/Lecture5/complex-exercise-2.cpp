#include <memory>
#include <iostream>
#include "complex-2.h"

int main() {

  Complex a(1,1),b(1,2);
  Complex c = a + b;
  Complex d = a * b;
  Complex e = d.conjugate();

  using namespace std;
  cout << c << endl;
  cout << d << endl;
  cout << e << endl;
  return 0;
}
