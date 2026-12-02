#include "ECProduct.h"

// TODO: Implement Product constructor and getters
Product::Product(int id, std::string name, double price)
    : id_(id), name_(std::move(name)), price_(price) {}

int Product::getId() const {
  // TODO
  return id_;
}

std::string Product::getName() const {
  // TODO
  return name_;
}

double Product::getPrice() const {
  // TODO
  return price_;
}

// TODO: Implement Book constructor and getDescription()
// Format: "Book: <name>, Author: <author>"
Book::Book(int id, std::string name, double price, std::string author)
    : Product(id, std::move(name), price), author_(std::move(author)) {}

std::string Book::getDescription() const {
  // TODO
  return "Book: " + getName() +", Author: "+author_;
}

// TODO: Implement Electronics constructor and getDescription()
// Format: "Electronics: <name>, Specs: <specs>"
Electronics::Electronics(int id, std::string name, double price, std::string specs)
    : Product(id, std::move(name), price), specs_(std::move(specs)) {}

std::string Electronics::getDescription() const {
  // TODO
  return "Electronics: " + getName() + ", Specs: "+specs_;
}

// TODO: Implement Clothing constructor and getDescription()
// Format: "Clothing: <name>, Size: <size>"
Clothing::Clothing(int id, std::string name, double price, std::string size)
    : Product(id, std::move(name), price), size_(std::move(size)) {}

std::string Clothing::getDescription() const {
  // TODO
  return "Clothing: " + getName() + ", Size: "+size_;
}
