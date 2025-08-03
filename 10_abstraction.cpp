#include <iostream>
using namespace std;

// Abstract class
class Shape {
public:
    virtual void area() = 0;  // Pure virtual function
};

// Derived class 1
class Circle : public Shape {
private:
    double radius;
public:
    Circle(double r) {
        radius = r;
    }

    void area() override {
        cout << "Area of Circle: " << 3.14 * radius * radius << endl;
    }
};

// Derived class 2
class Rectangle : public Shape {
private:
    double length, width;
public:
    Rectangle(double l, double w) {
        length = l;
        width = w;
    }

    void area() override {
        cout << "Area of Rectangle: " << length * width << endl;
    }
};

int main() {
    Shape* s1 = new Circle(4.5);
    Shape* s2 = new Rectangle(4.0, 6.0);

    s1->area();
    s2->area();

    delete s1;
    delete s2;

    return 0;
}
