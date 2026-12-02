// The code is from Internet

#include <iostream>
using namespace std;

// Interface for drawing style
class IDrawingBehavior {
public:
    virtual void drawShape(const string& shapeName) = 0;
    virtual ~IDrawingBehavior() = default;
};

// Concrete drawing styles
class FilledDrawing : public IDrawingBehavior {
public:
    void drawShape(const string& shapeName) override {
        cout << "Drawing a filled " << shapeName << ".\n";
    }
};

class DashedDrawing : public IDrawingBehavior {
public:
    void drawShape(const string& shapeName) override {
        cout << "Drawing a dashed " << shapeName << ".\n";
    }
};

class Shape {
protected:
    IDrawingBehavior* drawingBehavior;
public:
    Shape(IDrawingBehavior* db) : drawingBehavior(db) {}
    virtual void draw() = 0;

    // Change drawing style dynamically
    void setDrawingBehavior(IDrawingBehavior* db) {
        drawingBehavior = db;
    }

    virtual ~Shape() = default;
};

class Circle : public Shape {
public:
    Circle(IDrawingBehavior* db) : Shape(db) {}
    void draw() override {
        drawingBehavior->drawShape("circle");
    }
};

class Rectangle : public Shape {
public:
    Rectangle(IDrawingBehavior* db) : Shape(db) {}
    void draw() override {
        drawingBehavior->drawShape("rectangle");
    }
};

int main() {
    FilledDrawing filled;
    DashedDrawing dashed;

    Circle c(&filled);
    Rectangle r(&dashed);

    c.draw();  // Drawing a filled circle.
    r.draw();  // Drawing a dashed rectangle.

    cout << "\nChanging the circle's style to dashed:\n";
    c.setDrawingBehavior(&dashed);
    c.draw();  // Drawing a dashed circle.
}
