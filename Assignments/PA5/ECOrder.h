#ifndef ECORDER_H
#define ECORDER_H

#include "ECCustomer.h"
#include "ECPayment.h"

class Order {
public:
  Order(int orderId, Customer *customer);

  int getOrderId() const;
  double getTotalAmount() const;
  bool processOrder(PaymentMethod *paymentMethod);

private:
  int orderId_;
  Customer *customer_;
  double totalAmount_;
};

#endif // ECORDER_H
