// The code is from Internet

#include <iostream>
using namespace std;

class Shape {
public:
    virtual void draw() = 0;
    virtual ~Shape() = default;
};

class FilledCircle : public Shape {
public:
    void draw() override { cout << "Drawing a filled circle.\n"; }
};

class DashedCircle : public Shape {
public:
    void draw() override { cout << "Drawing a dashed circle.\n"; }
};

class FilledRectangle : public Shape {
public:
    void draw() override { cout << "Drawing a filled rectangle.\n"; }
};

class DashedRectangle : public Shape {
public:
    void draw() override { cout << "Drawing a dashed rectangle.\n"; }
};

int main() {
    Shape* s1 = new FilledCircle();
    Shape* s2 = new DashedRectangle();
    s1->draw();
    s2->draw();
    delete s1;
    delete s2;
}
