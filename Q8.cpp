//WAP to demonstrate virtual functions and abstract classes using Shape example. 

#include <iostream>

using namespace std;

class Shape {
protected:
    float d1, d2;

public:
    void setDimensions(float a, float b) {
        d1 = a;
        d2 = b;
    }
    // Pure virtual function makes this an abstract class
    virtual void calculateArea() = 0;
};

class Rectangle : public Shape {
public:
    void calculateArea() {
        cout << "Rectangle Area: " << d1 * d2 << endl;
    }
};

class Triangle : public Shape {
public:
    void calculateArea() {
        cout << "Triangle Area: " << 0.5 * d1 * d2 << endl;
    }
};

int main() {
    Shape *s;
    Rectangle r;
    Triangle t;

    s = &r;
    s->setDimensions(10, 5);
    s->calculateArea();

    s = &t;
    s->setDimensions(10, 5);
    s->calculateArea();

    return 0;
}