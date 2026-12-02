#include "ECShoppingCart.h"
#include <algorithm>

ShoppingCart::ShoppingCart() = default;

const std::vector<Product*> &ShoppingCart::getItems() const {
  return items_;
}

// TODO: Add a product pointer to the cart (ignore if nullptr)
void ShoppingCart::addToCart(Product *product) {
  // TODO
  (void)product;
  if(product!=nullptr){
    items_.push_back(product);
  }
}

// TODO: Remove the first occurrence of product from items_
void ShoppingCart::removeFromCart(Product *product) {
  // TODO
  (void)product;
  auto it = std::find(items_.begin(), items_.end(), product);
  if(it != items_.end()) {
    items_.erase(it);
  }
}

// TODO: Remove the first product with matching productId from items_
void ShoppingCart::removeFromCart(int productId) {
  // TODO
  (void)productId;
  Product *target = nullptr;
  for(Product* p : items_) {
    if(p!=nullptr && p->getId() == productId) {
        target = p;
        break;
      }
    }
  if(target!=nullptr){
    auto it = std::find(items_.begin(), items_.end(), target);
    if(it!=items_.end()){
      items_.erase(it);
    }
  }
}

// TODO: Clear all items in the cart
void ShoppingCart::clearCart() {
  // TODO
  items_.clear();
}

// TODO: Calculate the sum of prices of all products in the cart
double ShoppingCart::getTotalPrice() const {
  // TODO
  if(items_.empty()){
    return 0.0;
  }
  double total = 0.0;
  for(Product *p : items_){
    if(p!=nullptr){
      total +=p->getPrice();
    }
  }
  return total;
}
