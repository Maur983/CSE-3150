#include "ECOrder.h"
#include "ECInventoryManager.h"
#include <map>

Order::Order(int orderId, Customer *customer)
    : orderId_(orderId), customer_(customer), totalAmount_(0.0) {}

int Order::getOrderId() const {
  return orderId_;
}

double Order::getTotalAmount() const {
  return totalAmount_;
}

// TODO: Process customer order:
// 1. Validate paymentMethod != nullptr and customer_ != nullptr, and cart is non-empty.
// 2. Count needed quantities for each product in the cart.
// 3. Verify that InventoryManager has sufficient stock for every product in the cart.
//    If any product has insufficient stock, return false without altering inventory or cart.
// 4. Calculate total cart amount and apply customer discount:
//    finalAmount = totalAmount - (totalAmount * discount / 100.0)
// 5. Attempt paymentMethod->charge(finalAmount). If charge fails, return false without altering inventory or cart.
// 6. If payment succeeds, deduct each item from InventoryManager, clear the customer's cart, and return true.
bool Order::processOrder(PaymentMethod *paymentMethod) {
  // TODO
  (void)paymentMethod;
  if(paymentMethod==nullptr && customer_==nullptr){
    return false;
  }
  ShoppingCart &cart = customer_->getShoppingCart();
  const auto &items = cart.getItems();
  if(items.empty()){
    return false;
  }
  std::map<int, int> Quantities;
  double rawTotal = 0.0;
  for(const auto *product : items) {
    if(product == nullptr) {
      return false;
    }
    Quantities[product->getId()]++;
    rawTotal += product->getPrice();
  }
  InventoryManager &inc = InventoryManager::getInstance();
  for(const auto &entry : Quantities){
    if(inc.getQuantity(entry.first)<entry.second){
      return false;
    }
  }
  double discount = customer_->calculateDiscount();
  double finalAmount = rawTotal-(rawTotal*discount/100.0);
  if(!paymentMethod->charge(finalAmount)){
    return false;
  }
  for(const auto &entry : Quantities){
    inc.removeProduct(entry.first, entry.second);
  }
  totalAmount_ = finalAmount;
  cart.clearCart();
  return true;
}
