//
//  main.cpp
//  shapes lab
//
//  Created by Marina Balamoon on 4/5/26.
//

#include <iostream>
#include <cmath>
#include <cassert>
#include <string>

using namespace std;

class Shape {
public:
    virtual double getArea() = 0;
    virtual double getPerimeter() = 0;
    virtual string getName() = 0;
};

class Circle : public Shape {
private:
    double radius;
    double pi;

public:
    Circle(double r) {
        radius = r;
        pi = 3.14;
    }

    double getArea() {
        return pi * radius * radius;
    }

    double getPerimeter() {
        return 2 * pi * radius;
    }

    string getName() {
        return "Circle";
    }
};

class Rectangle : public Shape {
protected:
    double width;
    double height;

public:
    Rectangle(double w, double h) {
        width = w;
        height = h;
    }

    double getArea() {
        return width * height;
    }

    double getPerimeter() {
        return 2 * (width + height);
    }

    string getName() {
        return "Rectangle";
    }
};

class RightTriangle : public Shape {
protected:
    double base;
    double height;

public:
    RightTriangle(double b, double h) {
        base = b;
        height = h;
    }

    double getArea() {
        return 0.5 * base * height;
    }

    double getPerimeter() {
        double hypotenuse = sqrt(base * base + height * height);
        return base + height + hypotenuse;
    }

    string getName() {
        return "RightTriangle";
    }
};

class Square : public Rectangle {
public:
    Square(double side) : Rectangle(side, side) {
    }

    string getName() {
        return "Square";
    }
};

class IsoscelesRightTriangle : public RightTriangle {
public:
    IsoscelesRightTriangle(double side) : RightTriangle(side, side) {
    }

    string getName() {
        return "IsoscelesRightTriangle";
    }
};


void printAreaToScreen(Shape *s) {
    cout << "The area of the " << s->getName() << " is " << s->getArea() << endl;
}

int main() {

    Circle c(1);
    assert(abs(c.getArea() - 3.14) < 0.01);
    assert(abs(c.getPerimeter() - 6.28) < 0.01);

    Rectangle r(2, 3);
    assert(r.getArea() == 6);
    assert(r.getPerimeter() == 10);

    RightTriangle t(3, 4);
    assert(t.getArea() == 6);
    assert(t.getPerimeter() == 12);

    Square s(4);
    assert(s.getArea() == 16);
    assert(s.getPerimeter() == 16);

    IsoscelesRightTriangle i(5);
    assert(i.getArea() == 12.5);
    assert(abs(i.getPerimeter() - (10 + sqrt(50))) < 0.01);

    printAreaToScreen(&c);
    printAreaToScreen(&r);
    printAreaToScreen(&t);
    printAreaToScreen(&s);
    printAreaToScreen(&i);

    cout << "All tests passed!" << endl;
}
