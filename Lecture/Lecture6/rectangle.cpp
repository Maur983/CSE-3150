#include "rectangle.h"

int main() {
  
  Rectangle r1(10,20,100,100);
  Rectangle2 r1(10,20,100,100);
    
  std::cout << "Before:" << r1 << std::endl;
  Point p1(42,42);

  *r1.getCorner() = p1;
  r1.getCorner() = p1;

  std::cout << "after :" << r1 << std::endl;
  return 0;
}
