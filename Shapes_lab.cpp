#include <iostream>
#include <vector>
#include <string>
#include <cassert>

using namespace std;

//base class
class Shape {

public:





    virtual double getArea() const {
        return 0;
    }

    virtual double getPerimeter() const {
        return 0;
    }

    //destructor
    virtual ~Shape() {}


};

// Derived Classes
class  Circle : public Shape {
private:
    double radius;

public:
    Circle(double r) : radius(r) {}

    double getArea() {
        return 3.14159 * radius * radius;
    }

    double getPerimeter() {
        return 2 * 3.14159 * radius;
    }

};

class Rectangle : public Shape {
private:
    double width;
    double height;

public:
    Rectangle(double w, double h) : width(w), height(h) {}

    double getArea() {
        return width * height;
    }

    double getPerimeter() {
        return 2 * (width + height);

    }

};

class RightTriangle : public Shape {
private:
    double base;
    double height;

public:

    RightTriangle(double b, double h) : base(b), height(h) {}
    double getArea() {
        return 0.5 * base * height;
    }
    double getPerimeter() {
        double hypotenuse = sqrt(base * base + height * height);
        return base + height + hypotenuse;
    }


};



int main() {
    // 1. Test Circle (Radius = 5)
    Circle c(5);
    // Area: pi * 25 ≈ 78.5398
    assert(abs(c.getArea() - 78.5398) < 0.01);
    // Perimeter: 2 * pi * 5 ≈ 31.4159
    assert(abs(c.getPerimeter() - 31.4159) < 0.01);

    // 2. Test Rectangle (Width = 4, Height = 10)
    Rectangle r(4, 10);
    assert(r.getArea() == 40.0);
    assert(r.getPerimeter() == 28.0);

    // 3. Test RightTriangle (Base = 3, Height = 4)
    // Hypotenuse should be 5
    RightTriangle t(3, 4);
    assert(t.getArea() == 6.0);
    assert(t.getPerimeter() == 12.0);

    // 4. Test Base Class
    Shape s;
    assert(s.getArea() == 0);
    assert(s.getPerimeter() == 0);

    cout << "All tests passed successfully!" << endl;

    return 0;
}