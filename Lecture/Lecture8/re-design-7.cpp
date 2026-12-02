#include <iostream>
#include <memory>
#include <string>

// Abstract component
class Coffee {
public:
  virtual std::string getDescription() const = 0;
  virtual double cost() const = 0;
  virtual ~Coffee() {}
};

// Concrete component
class SimpleCoffee : public Coffee {
public:
  std::string getDescription() const override {
    return "Simple Coffee";
  }
  double cost() const override {
    return 2.0;
  }
};

// Abstract decorator
class CoffeeDecorator : public Coffee {
protected:
  std::shared_ptr<Coffee> coffee;
public:
  CoffeeDecorator(std::shared_ptr<Coffee> c) : coffee(c) {}
};

// Concrete decorator 1
class MilkDecorator : public CoffeeDecorator {
public:
  MilkDecorator(std::shared_ptr<Coffee> c) : CoffeeDecorator(c) {}
  std::string getDescription() const override {
    return coffee->getDescription() + ", Milk";
  }
  double cost() const override {
    return coffee->cost() + 0.5;
  }
};

// Concrete decorator 2
class SugarDecorator : public CoffeeDecorator {
public:
  SugarDecorator(std::shared_ptr<Coffee> c) : CoffeeDecorator(c) {}
  std::string getDescription() const override {
    return coffee->getDescription() + ", Sugar";
  }
  double cost() const override {
    return coffee->cost() + 0.2;
  }
};

int main() {
  std::shared_ptr<Coffee> myCoffee = std::make_shared<SimpleCoffee>();
  
  // Add Milk dynamically
  myCoffee = std::make_shared<MilkDecorator>(myCoffee);
  
  // Add Sugar dynamically
  myCoffee = std::make_shared<SugarDecorator>(myCoffee);
  
  std::cout << myCoffee->getDescription() << "\n";
  std::cout << "Total cost: $" << myCoffee->cost() << "\n";

  return 0;
}
