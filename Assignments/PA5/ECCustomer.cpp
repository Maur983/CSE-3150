#include "ECCustomer.h"

Customer::Customer(int id, const std::string &name, int loyaltyPoints)
    : id_(id), name_(name), loyaltyPoints_(loyaltyPoints) {}

int Customer::getId() const {
  return id_;
}

std::string Customer::getName() const {
  return name_;
}

int Customer::getLoyaltyPoints() const {
  return loyaltyPoints_;
}

ShoppingCart &Customer::getShoppingCart() {
  return cart_;
}

// TODO: Return 10.0 (10%) discount if loyaltyPoints_ > 100, otherwise return 0.0
double RegularCustomer::calculateDiscount() const {
  // TODO
  int lp = getLoyaltyPoints();
  if(lp>100){
    return 10.0;
  }
  return 0.0;
}

// TODO: Return 20.0 (20%) discount if loyaltyPoints_ > 100, otherwise return 0.0
double PremiumCustomer::calculateDiscount() const {
  // TODO
  int lp = getLoyaltyPoints();
  if(lp > 100){
    return 20.0;
  }
  return 0.0;
}
