// The example code is from Internet using a different style.

#include <iostream>
#include <memory> // Required for std::shared_ptr and std::make_shared

class MyClass {
public:
    MyClass(int id) : id_(id) {
        std::cout << "MyClass " << id_ << " constructed." << std::endl;
    }

    ~MyClass() {
        std::cout << "MyClass " << id_ << " destructed." << std::endl;
    }

    void greet() {
        std::cout << "Hello from MyClass " << id_ << "!" << std::endl;
    }

private:
    int id_;
};

int main() {
    // 1. Creating a shared_ptr using std::make_shared (preferred)
    // std::make_shared allocates the object and the control block in a single allocation.
    std::shared_ptr<MyClass> ptr1 = std::make_shared<MyClass>(1);
    ptr1->greet();
    std::cout << "ptr1 use count: " << ptr1.use_count() << std::endl; // Output: 1

    // 2. Creating another shared_ptr that shares ownership with ptr1
    std::shared_ptr<MyClass> ptr2 = ptr1; // Copy constructor, increments reference count
    ptr2->greet();
    std::cout << "ptr1 use count: " << ptr1.use_count() << std::endl; // Output: 2
    std::cout << "ptr2 use count: " << ptr2.use_count() << std::endl; // Output: 2

    // 3. Creating a third shared_ptr independently
    std::shared_ptr<MyClass> ptr3(new MyClass(3)); // Less preferred than make_shared
    ptr3->greet();
    std::cout << "ptr3 use count: " << ptr3.use_count() << std::endl; // Output: 1

    // 4. Resetting a shared_ptr
    ptr1.reset(); // Decrements reference count for the object managed by ptr1
    std::cout << "ptr1 after reset use count: " << (ptr1 ? ptr1.use_count() : 0) << std::endl; // Output: 0
    std::cout << "ptr2 use count after ptr1 reset: " << ptr2.use_count() << std::endl; // Output: 1

    // When ptr2 goes out of scope, the reference count for MyClass(1) becomes 0,
    // and the object is destructed.
    // When ptr3 goes out of scope, MyClass(3) is destructed.

    return 0;
}
