#include <iostream>
using namespace std;

// Base class with a virtual function
class Shape {
public:
    virtual void draw() {
        cout << "Drawing a shape." << endl;
    }

    // Virtual destructor
    virtual ~Shape() {}
};

// Derived classes overriding draw()
class Circle : public Shape {
public:
    void draw() override {
        cout << "Drawing a circle." << endl;
    }
};

class Rectangle : public Shape {
public:
    void draw() override {
        cout << "Drawing a rectangle." << endl;
    }
};

class Triangle : public Shape {
public:
    void draw() override {
        cout << "Drawing a triangle." << endl;
    }
};

int main() {
    // base class pointer
    Shape* shapePtr;

    // Create objects of derived classes
    Circle c;
    Rectangle r;
    Triangle t;

    // Demonstrate runtime polymorphism
    shapePtr = &c;
    shapePtr->draw(); // Calls Circle's draw()

    shapePtr = &r;
    shapePtr->draw(); // Calls Rectangle's draw()

    shapePtr = &t;
    shapePtr->draw(); // Calls Triangle's draw()

    return 0;
}

