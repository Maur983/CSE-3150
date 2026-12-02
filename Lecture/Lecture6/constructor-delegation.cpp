#include <iostream>
#include <string>

class Person {
private:
    std::string name;
    int age;

public:
    // Primary constructor
    Person(const std::string& n, int a) : name(n), age(a) {
        std::cout << "Primary constructor called for " << name << std::endl;
    }

    // Delegating constructor: calls the primary constructor with default age
    Person(const std::string& n) : Person(n, 0) {
        std::cout << "Delegating constructor called for " << name << std::endl;
    }

    void display() const {
        std::cout << "Name: " << name << ", Age: " << age << std::endl;
    }
};

int main() {
    Person p1("Alice", 30);
    p1.display();

    Person p2("Bob"); // Uses the delegating constructor
    p2.display();

    return 0;
}
