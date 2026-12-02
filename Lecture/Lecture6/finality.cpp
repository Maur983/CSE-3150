#include <iostream>

class B {
public:
  virtual void f(int) {std::cout << "B::f" << std::endl;}
};

class D : public B {
public:
  virtual void f(int) override final {std::cout << "D::f" << std::endl;}
};

class F : public D {
public:
  virtual void f(int) override {std::cout << "F::f" << std::endl;} //This is invalid as the override final will stop it from continuing
};

int main() {
  B* aPtr = new F;
  aPtr->f(1);
  return 0;
}
