#include <iostream>
#include <stdexcept>

double divide(double numerator, double denominator) {

  if (denominator == 0) {
    throw std::runtime_error("Division by zero error!");
  }
  return numerator / denominator;
}

int main() {

  double num1, num2;
  std::cout << "Enter numerator: ";
  std::cin >> num1;
  std::cout << "Enter denominator: ";
  std::cin >> num2;

  try {

    double result = divide(num1, num2);
    std::cout << "Result of division: " << result << std::endl;
  }
  catch (const std::runtime_error& error) {
    std::cerr << "Error: " << error.what() << std::endl;
  }

  std::cout << "Continues after try-catch block." << std::endl;
  return 0;
}
