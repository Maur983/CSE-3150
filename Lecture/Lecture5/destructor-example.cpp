#include <iostream>

class Base {
public:
  Base() {

    std::cout << "Base contructor called" << std::endl;
  }
  virtual ~Base() {
    std::cout << "Base destructor called" << std::endl;
  }
};

class Derived : public Base {
public:
  Derived() {
    data = new int[10];
    std::cout << "Derived constructor called" << std::endl;
  }
  ~Derived() {
    delete[] data;
    std::cout << "Derived destructor called" << std::endl;
  }

private:
  int* data;
};

int main() {
  Base* ptr = new Derived();
  delete ptr; // Calls both Derived and Base destructors due to 'virtual'
  return 0;
}
