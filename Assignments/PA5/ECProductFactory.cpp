#include "ECProductFactory.h"

// TODO: Implement ProductFactory::createProduct using the Factory Method pattern.
// Dynamically allocates and returns a new Book, Electronics, or Clothing instance based on type.
// If type is unhandled/invalid, return nullptr.
Product *ProductFactory::createProduct(ProductType type, int id,
                                      const std::string &name, double price,
                                      const std::string &desc) {
  // TODO
  (void)type;
  (void)id;
  (void)name;
  (void)price;
  (void)desc;
  if(type == ProductType::Book){
    return new Book(id, name, price, desc);
  }
  
  if(type == ProductType::Electronics){
    return new Electronics(id, name, price, desc);
  }

  if(type == ProductType::Clothing){
    return new Clothing(id, name, price, desc);
  }
  return nullptr;
}
