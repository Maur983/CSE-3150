#ifndef ECSHOPPINGCART_H
#define ECSHOPPINGCART_H

#include <vector>
#include "ECProduct.h"

class ShoppingCart {
public:
  ShoppingCart();
  virtual ~ShoppingCart() = default;

  const std::vector<Product*> &getItems() const;
  void addToCart(Product *product);
  void removeFromCart(Product *product);
  void removeFromCart(int productId);
  void clearCart();
  double getTotalPrice() const;

private:
  std::vector<Product*> items_;
};

#endif // ECSHOPPINGCART_H
