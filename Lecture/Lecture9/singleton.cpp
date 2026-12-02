#include <iostream>

class Singleton {
protected:
  // Step 1: Protected constructor — allows subclassing but not external instantiation
  Singleton() {
    std::cout << "Singleton instance created.\n";
  }

  // Step 2: Protected destructor — prevents deletion via base pointer
  ~Singleton() = default;
  
private:
  // Step 3: Delete copy and assignment to enforce single instance
  Singleton(const Singleton&) = delete;
  Singleton& operator=(const Singleton&) = delete;
  
public:
  // Step 4: Static accessor (thread-safe since C++11)
  static Singleton& getInstance() {
    
    // created once, guaranteed thread-safe
    static Singleton instance;  
    return instance;
  }
};

int main() {

  Singleton& s1 = Singleton::getInstance();
  Singleton& s2 = Singleton::getInstance();
  
  if (&s1 == &s2)
      std::cout << "Both instances are same.\n";
  
  return 0;
}
