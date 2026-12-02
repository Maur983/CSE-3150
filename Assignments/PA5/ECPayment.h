#ifndef ECPAYMENT_H
#define ECPAYMENT_H

class PaymentMethod {
public:
  virtual bool charge(double amount) = 0;
  virtual double getBalance() const = 0;
  virtual ~PaymentMethod() = default;
};

class CreditCard : public PaymentMethod {
public:
  explicit CreditCard(double balance);
  bool charge(double amount) override;
  double getBalance() const override;

private:
  double balance_;
};

class PayPal : public PaymentMethod {
public:
  explicit PayPal(double balance);
  bool charge(double amount) override;
  double getBalance() const override;

private:
  double balance_;
};

#endif // ECPAYMENT_H
