#include <iostream>
#include <vector>

// Interface (abstract class)
class Shape {
public:
  virtual double area() const = 0;
  virtual ~Shape() = default; // Virtual destructor is important for inheritance
};

// Concrete implementations
class Circle : public Shape {
public:
  Circle(double radius) : radius_(radius) {}
  double area() const override { return 3.14159 * radius_ * radius_; }
private:
  double radius_;
};

class Rectangle : public Shape {
public:
  Rectangle(double width, double height) : width_(width), height_(height) {}
  double area() const override { return width_ * height_; }
private:
  double width_;
  double height_;
}; 

// Function that operates on the interface
double totalArea(const std::vector<Shape*>& shapes) {
  double total = 0;
  for (Shape* shape : shapes) {
    total += shape->area();
  }
  return total;
}

int main() {
  Circle circle(5);
  Rectangle rectangle(4, 6);
  
  std::vector<Shape*> shapes = {&circle, &rectangle};
  double area = totalArea(shapes);
  std::cout << "Total area: " << area << std::endl;
  return 0;
}
