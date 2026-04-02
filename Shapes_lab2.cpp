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

    virtual string getName() const = 0;

    //destructor
    virtual ~Shape() {}


};

// Derived Classes
class  Circle : public Shape {
public:
    double radius;

    Circle(double r) : radius(r) {}

    double getArea() const {
        return 3.14159 * radius * radius;
    }

    double getPerimeter() const {
        return 2 * 3.14159 * radius;
    }
    string getName() const {
        return "Circle";
    }

};

class Rectangle : public Shape {
protected:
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
    string getName() { return "Rectangle "; }
};

class Square : public Rectangle {
public:
    Square(double side) : Rectangle(side, side) {}

    string getName() const { return "Square "; }

};

class RightTriangle : public Shape {
protected:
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

    string getName() { return "Right Triangle "; }


};

class IsoscelesTriangle : public RightTriangle {
public:
    IsoscelesTriangle(double leg) : RightTriangle(leg, leg) {}
    string getName() const { return "Isosceles Right Triangle "; }
};
void printAreaToScreen(Shape* s)
{
    cout << "The area of the " << s->getName() << "is: " << s->getArea() << endl;
}
int main() {
    Circle c(20);
    Square sq(4);
    IsoscelesTriangle irt(3);

    // Testing Square (Inherited logic)
    assert(sq.getArea() == 16);
    assert(sq.getPerimeter() == 16);

    // Testing IsoscelesRightTriangle (Inherited logic)
    assert(irt.getArea() == 4.5);

    // Testing Polymorphism
    printAreaToScreen(&c);
    printAreaToScreen(&sq);
    printAreaToScreen(&irt);

    cout << "Part 2 Tests Passed!" << endl;
    return 0;
}