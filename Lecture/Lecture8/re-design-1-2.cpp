#include <iostream>
#include <memory>
#include <string>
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

class Rectangle : public Shape {
public:
  void draw() override { cout << "Drawing a rectangle.\n"; }
};

class Triangle : public Shape {
public:
  void draw() override { cout << "Drawing a triangle.\n"; }
};

// Factory function: decides the object to create This is an shape type
Shape* createShape(const string& type) {
  if (type == "circle") return new Circle();
  if (type == "rectangle") return new Rectangle();
  if (type == "triangle") return new Triangle();
  return nullptr;
}

int main() {
  string shapeType;
  cout << "Enter shape type (circle/rectangle/triangle): ";
  cin >> shapeType;

  Shape* shape = createShape(shapeType);  

  if (shape) {
    shape->draw();
    delete shape;
  } else {
    cout << "Unknown shape type.\n";
  }
}
