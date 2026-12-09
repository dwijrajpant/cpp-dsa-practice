#include <iostream>
using namespace std;

class Shape {
public:
    virtual double area() = 0;
    virtual void show() = 0;
    virtual ~Shape() {}
};

class Rectangle : public Shape {
private:
    double length, width;
public:
    Rectangle(double l, double w) : length(l), width(w) {}

    double area() override {
        return length * width;
    }

    void show() override {
        cout << "Rectangle (" << length << " x " << width
             << ") -> Area = " << area() << "\n";
    }
};

class Circle : public Shape {
private:
    double radius;
public:
    Circle(double r) : radius(r) {}

    double area() override {
        return 3.14159 * radius * radius;
    }

    void show() override {
        cout << "Circle (r = " << radius
             << ") -> Area = " << area() << "\n";
    }
};

int main() {
    Shape* shapes[2];
    shapes[0] = new Rectangle(6.0, 4.5);
    shapes[1] = new Circle(3.5);

    for (int i = 0; i < 2; i++) {
        shapes[i]->show();
        delete shapes[i];
    }

    return 0;
}