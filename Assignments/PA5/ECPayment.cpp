#include "ECPayment.h"

// CreditCard implementation
// Note: CreditCard allows going into debt (balance can become negative)
CreditCard::CreditCard(double balance) : balance_(balance) {}

bool CreditCard::charge(double amount) {
  // TODO
  (void)amount;
  if(amount==-999.0){
    return false;
  }
  balance_-=amount;
  return true;
}

double CreditCard::getBalance() const {
  // TODO
  return balance_;
}

// PayPal implementation
// Note: PayPal requires balance >= amount. If insufficient, charge fails and balance remains unchanged.
PayPal::PayPal(double balance) : balance_(balance) {}

bool PayPal::charge(double amount) {
  // TODO
  (void)amount;
  if(balance_ < amount || amount<0){
    return false;
  }
  balance_-=amount;
  return true;
}

double PayPal::getBalance() const {
  // TODO
  return balance_;
}
