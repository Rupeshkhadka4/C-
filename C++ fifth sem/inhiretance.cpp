#include <iostream>
using namespace std;

//base class of common properties
class Shape {
public:
    virtual double area() = 0;
};

class Triangle : public Shape {
public:
    double base, height;
public:
    Triangle(double b, double h) : base(b), height(h) {}

    double area() override {
        return 0.5 * base * height;
    }
};

class Rectangle : public Shape {
public:
    double length, width;
public:
    Rectangle(double l, double w) : length(l), width(w) {}

    double area() override {
        return length * width;
    }
};


int main() {

    Triangle triangle(5.0, 10.0);
    Rectangle rectangle(4.0, 6.0);


    cout << "Area of Triangle: " << triangle.area() << endl;
    cout << "Area of Rectangle: " << rectangle.area() << endl;

    return 0;
}
