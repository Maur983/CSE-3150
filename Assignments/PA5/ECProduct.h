#ifndef ECPRODUCT_H
#define ECPRODUCT_H

#include <string>

// Abstract Product Base Class
class Product {
public:
  Product(int id, std::string name, double price);
  virtual ~Product() = default;

  int getId() const;
  std::string getName() const;
  double getPrice() const;

  virtual std::string getDescription() const = 0;

private:
  int id_;
  std::string name_;
  double price_;
};

// Derived Book Class
class Book : public Product {
public:
  Book(int id, std::string name, double price, std::string author);
  std::string getDescription() const override;

private:
  std::string author_;
};

// Derived Electronics Class
class Electronics : public Product {
public:
  Electronics(int id, std::string name, double price, std::string specs);
  std::string getDescription() const override;

private:
  std::string specs_;
};

// Derived Clothing Class
class Clothing : public Product {
public:
  Clothing(int id, std::string name, double price, std::string size);
  std::string getDescription() const override;

private:
  std::string size_;
};

#endif // ECPRODUCT_H
