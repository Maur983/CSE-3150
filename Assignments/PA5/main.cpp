#include <iostream>
#include "ECProduct.h"
#include "ECProductFactory.h"
#include "ECCustomer.h"
#include "ECCustomerFactory.h"
#include "ECInventoryManager.h"
#include "ECShoppingCart.h"
#include "ECPayment.h"
#include "ECOrder.h"

int main() {
  std::cout << "=== CSE 3150 Fall 2026 - PA5 Demo Driver ===" << std::endl;

  // 1. Factory Creation of Products
  Product *book = ProductFactory::createProduct(ProductType::Book, 1, "The C++ Programming Language", 49.99, "Bjarne Stroustrup");
  Product *gadget = ProductFactory::createProduct(ProductType::Electronics, 2, "Wireless Mouse", 29.99, "Optical 16000 DPI");
  Product *shirt = ProductFactory::createProduct(ProductType::Clothing, 3, "UConn CSE Hoodie", 39.99, "Large");

  std::cout << "\n[1] Created Products:" << std::endl;
  if (book) std::cout << "  " << book->getDescription() << " ($" << book->getPrice() << ")" << std::endl;
  else std::cout << "  [Book not implemented yet]" << std::endl;

  if (gadget) std::cout << "  " << gadget->getDescription() << " ($" << gadget->getPrice() << ")" << std::endl;
  else std::cout << "  [Electronics not implemented yet]" << std::endl;

  if (shirt) std::cout << "  " << shirt->getDescription() << " ($" << shirt->getPrice() << ")" << std::endl;
  else std::cout << "  [Clothing not implemented yet]" << std::endl;

  // 2. Inventory Manager Singleton
  InventoryManager &inv = InventoryManager::getInstance();
  inv.reset();
  if (book) inv.addProduct(book, 10);
  if (gadget) inv.addProduct(gadget, 5);
  if (shirt) inv.addProduct(shirt, 8);

  std::cout << "\n[2] Inventory Initialized:" << std::endl;
  if (book) std::cout << "  Book Stock: " << inv.getQuantity(*book) << std::endl;
  if (gadget) std::cout << "  Gadget Stock: " << inv.getQuantity(*gadget) << std::endl;
  if (shirt) std::cout << "  Shirt Stock: " << inv.getQuantity(*shirt) << std::endl;

  // 3. Factory Creation of Customers
  Customer *regular = CustomerFactory::createCustomer(CustomerType::Regular, 101, "Alice Regular", 150);
  Customer *premium = CustomerFactory::createCustomer(CustomerType::Premium, 102, "Bob Premium", 200);

  std::cout << "\n[3] Customers:" << std::endl;
  if (regular) std::cout << "  " << regular->getName() << " Discount: " << regular->calculateDiscount() << "%" << std::endl;
  else std::cout << "  [RegularCustomer not implemented yet]" << std::endl;

  if (premium) std::cout << "  " << premium->getName() << " Discount: " << premium->calculateDiscount() << "%" << std::endl;
  else std::cout << "  [PremiumCustomer not implemented yet]" << std::endl;

  // 4. Cart operations
  if (regular && book && shirt) {
    regular->getShoppingCart().addToCart(book);
    regular->getShoppingCart().addToCart(shirt);
    std::cout << "\n[4] Alice's Cart Total: $" << regular->getShoppingCart().getTotalPrice() << std::endl;

    // 5. Order Processing
    CreditCard card(500.0);
    Order order1(1, regular);
    std::cout << "\n[5] Processing Alice's Order with CreditCard..." << std::endl;
    if (order1.processOrder(&card)) {
      std::cout << "  Order 1 SUCCESS! Remaining card balance: $" << card.getBalance() << std::endl;
      std::cout << "  Remaining Book stock: " << inv.getQuantity(*book) << std::endl;
      std::cout << "  Remaining Shirt stock: " << inv.getQuantity(*shirt) << std::endl;
    } else {
      std::cout << "  Order 1 FAILED (or Order/Cart/Payment not completed yet)!" << std::endl;
    }
  }

  // Cleanup
  delete book;
  delete gadget;
  delete shirt;
  delete regular;
  delete premium;

  std::cout << "\nDemo complete." << std::endl;
  return 0;
}
