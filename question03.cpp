#include <iostream>
using namespace std;

class Shape {
protected:
    double dimension;

public:
    void setDimension(double d) {
        dimension = d;
    }

    virtual void calculateArea() = 0;
};

class Square : public Shape {
public:
    void calculateArea() override {
        double area = dimension * dimension;
        cout << "Area of Square: " << area << endl;
    }
};

class Circle : public Shape {
public:
    void calculateArea() override {
        double area = 3.14159 * dimension * dimension;
        cout << "Area of Circle: " << area << endl;
    }
};

int main() {
    Shape *p;
    Square s;
    Circle c;
    double inputDim;

    cout << "Enter side length for Square: ";
    cin >> inputDim;
    s.setDimension(inputDim);

    p = &s;
    p->calculateArea();

    cout << endl;

    cout << "Enter radius for Circle: ";
    cin >> inputDim;
    c.setDimension(inputDim);

    p = &c;
    p->calculateArea();

    return 0;
}