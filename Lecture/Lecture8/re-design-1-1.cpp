#include <iostream>
using namespace std;

class Shape {
public:
  virtual void draw() = 0;
  virtual ~Shape() = default;
};

class Circle : public Shape {
public:
  void draw() override { cout << "Drawing a circle.\n"; }
};

int main() {
  Circle c; 
  c.draw();
}
