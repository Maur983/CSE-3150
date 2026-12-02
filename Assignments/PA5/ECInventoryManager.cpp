#include "ECInventoryManager.h"
#include <mutex>

static std::mutex g_inventoryMutex;

InventoryManager::InventoryManager() = default;

// TODO: Return the thread-safe Meyers singleton instance
InventoryManager &InventoryManager::getInstance() {
  static InventoryManager instance;
  return instance;
}

// TODO: Increase stock of product by quantity (thread-safe)
void InventoryManager::addProduct(Product *product, int quantity) {
  // TODO
  (void)product;
  (void)quantity;
  if (!product || quantity <= 0) {
    return;
  }
  return addProduct(product->getId(), quantity);
}

// TODO: Increase stock of productId by quantity (thread-safe)
void InventoryManager::addProduct(int productId, int quantity) {
  // TODO
  (void)productId;
  (void)quantity;
  if (quantity <= 0) {
    return;
  }
  std::lock_guard<std::mutex> lock(g_inventoryMutex);
  getInstance().inventory_[productId] += quantity;
}

// TODO: Deduct up to quantity items of product from stock (do not allow negative stock; thread-safe)
void InventoryManager::removeProduct(Product *product, int quantity) {
  // TODO
  (void)product;
  (void)quantity;
  if (!product || quantity <= 0) {
    return;
  }
  return removeProduct(product->getId(), quantity);
}

// TODO: Deduct up to quantity items of productId from stock (do not allow negative stock; thread-safe)
void InventoryManager::removeProduct(int productId, int quantity) {
  // TODO
  (void)productId;
  (void)quantity;
  if (quantity <= 0) {
    return;
  }
  std::lock_guard<std::mutex> lock(g_inventoryMutex);
  auto &inv = getInstance().inventory_;
  auto it = inv.find(productId);
  if (it!=inv.end()) {
    if (quantity >= it->second) {
      it->second = 0;
    } 
    else {
      it->second -= quantity;
    }
  }
}

// TODO: Return current stock of product (or 0 if not present; thread-safe)
int InventoryManager::getQuantity(const Product &product) {
  // TODO
  (void)product;
  int qty = getQuantity(product.getId());
  if (qty > 0) {
    return qty;
  }
  return 0;
}

// TODO: Return current stock of productId (or 0 if not present; thread-safe)
int InventoryManager::getQuantity(int productId) {
  // TODO
  (void)productId;
  std::lock_guard<std::mutex> lock(g_inventoryMutex);
  auto &inv = getInstance().inventory_;
  auto it = inv.find(productId);
  if (it!=inv.end()){
    return it->second;
  }
  return 0;
}

// TODO: Clear all inventory records (thread-safe)
void InventoryManager::reset() {
  // TODO
  std::lock_guard<std::mutex> lock(g_inventoryMutex);
  getInstance().inventory_.clear();
}
