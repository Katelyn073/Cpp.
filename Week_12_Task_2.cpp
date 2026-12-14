#include <iostream>
using namespace std;

// Abstract class
class Shape {
    public:
    // Pure virtual function
    virtual void calculateArea() = 0;

    // Virtual destructor
    virtual ~Shape() {}
};

// Derived class : Circle
class Circle : public Shape {
    private:
    double radius;
    public:
    Circle (double r) :radius (r) {}


    // Implememt calculateArea() fot circle
void calculateArea() override {
    const double pi = 3.14159;
    double area = pi * radius * radius;
    cout << "Area of Circle:" << area << endl;
}
};

// Derived class : Rectangle
class Rectangle : public Shape {
private:
    double length;
    double width;
    public:
    Rectangle(double l, double w) : length(l), width(w) {}

    // Implement calculateArea() for rectangle
    void calculateArea() override {
        double area = length * width;
        cout << "Area of Rectangle:" << area << endl;
    }
 };

// Main function
int main () {
    // Use Aa base class pointer
    Shape * shapePtr;

    // Ctreate objects of each shape
    Circle circle(5.0);
    Rectangle rectangle(4.0, 6.0);

    // Point to Circle and call calculateArea()
    shapePtr = &circle;
    shapePtr->calculateArea();

    // Point to Rectangle and call calculateArea()
    shapePtr = &rectangle;
    shapePtr->calculateArea();

    return 0;
}















