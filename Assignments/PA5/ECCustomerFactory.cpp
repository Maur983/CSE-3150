#include "ECCustomerFactory.h"

// TODO: Implement CustomerFactory::createCustomer using the Factory Method pattern.
// Dynamically allocates and returns a new RegularCustomer or PremiumCustomer based on type.
// If type is unhandled/invalid, return nullptr.
Customer *CustomerFactory::createCustomer(CustomerType type, int id,
                                          const std::string &name, int loyaltyPoints) {
  // TODO
  (void)type;
  (void)id;
  (void)name;
  (void)loyaltyPoints;
  if(type == CustomerType::Regular){
    return new RegularCustomer(id, name, loyaltyPoints);
  }
  
  if(type == CustomerType::Premium){
    return new PremiumCustomer(id, name, loyaltyPoints);
  }

  return nullptr;
}
