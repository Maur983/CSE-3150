#ifndef ECCUSTOMER_H
#define ECCUSTOMER_H

#include "ECShoppingCart.h"
#include <string>

// Abstract Customer Base Class
class Customer {
public:
  Customer(int id, const std::string &name, int loyaltyPoints);
  virtual ~Customer() = default;

  int getId() const;
  std::string getName() const;
  int getLoyaltyPoints() const;

  ShoppingCart &getShoppingCart();

  virtual double calculateDiscount() const = 0;

protected:
  int id_;
  std::string name_;
  int loyaltyPoints_;
  ShoppingCart cart_;
};

// Derived RegularCustomer Class
class RegularCustomer : public Customer {
public:
  using Customer::Customer;
  double calculateDiscount() const override;
};

// Derived PremiumCustomer Class
class PremiumCustomer : public Customer {
public:
  using Customer::Customer;
  double calculateDiscount() const override;
};

#endif // ECCUSTOMER_H
