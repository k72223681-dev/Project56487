#include <iostream>
#include <cmath>
using namespace std;

class Figure {
public:
    virtual double Area() = 0;
    virtual double Perimeter() = 0;
    virtual ~Figure() {}
};

class Triangle : public Figure {
    double a, b, c;
public:
    Triangle(double x, double y, double z) : a(x), b(y), c(z) {}
    double Area() {
        double p = (a + b + c) / 2;
        return sqrt(p * (p - a) * (p - b) * (p - c));
    }
    double Perimeter() {
        return a + b + c;
    }
};

class Rectangle : public Figure {
    double w, h;
public:
    Rectangle(double w_, double h_) : w(w_), h(h_) {}
    double Area() {
        return w * h;
    }
    double Perimeter() {
        return 2 * (w + h);
    }
};

class Circle : public Figure {
    double r;
public:
    Circle(double r_) : r(r_) {}
    double Area() {
        return 3.14 * r * r;
    }
    double Perimeter() {
        return 2 * 3.14 * r;
    }
};

int main() {
    Figure* f1 = new Triangle(3, 4, 5);
    Figure* f2 = new Rectangle(4, 6);
    Figure* f3 = new Circle(5);

    cout << f1->Area() << " " << f1->Perimeter() << endl;
    cout << f2->Area() << " " << f2->Perimeter() << endl;
    cout << f3->Area() << " " << f3->Perimeter() << endl;

    return 0;
}