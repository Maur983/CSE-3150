// The example is from Internet

#include <iostream>

// Base class
class Shape {
public:
    Shape() { std::cout << "Shape constructor called." << std::endl; }
    // Virtual destructor is crucial for correct polymorphic deallocation
    virtual ~Shape() { std::cout << "Shape destructor called." << std::endl; }
    virtual void draw() const = 0; // Pure virtual function, making Shape an abstract class
};

// Derived class 1
class Circle : public Shape {
public:
    Circle() { std::cout << "Circle constructor called." << std::endl; }
    ~Circle() override { std::cout << "Circle destructor called." << std::endl; }
    void draw() const override { std::cout << "Drawing a Circle." << std::endl; }
};

// Derived class 2
class Square : public Shape {
public:
    Square() { std::cout << "Square constructor called." << std::endl; }
    ~Square() override { std::cout << "Square destructor called." << std::endl; }
    void draw() const override { std::cout << "Drawing a Square." << std::endl; }
};

int main() {
    // Create an array of base class pointers to store derived class objects
    Shape* shapes[2];

    // Dynamically allocate derived class objects and assign them to base class pointers
    shapes[0] = new Circle();
    shapes[1] = new Square();

    // Call the draw method polymorphically
    for (int i = 0; i < 2; ++i) {
        shapes[i]->draw();
    }

    // Deallocate memory using base class pointers
    // The virtual destructor ensures the correct derived class destructors are called
    for (int i = 0; i < 2; ++i) {
        delete shapes[i];
    }

    return 0;
}
