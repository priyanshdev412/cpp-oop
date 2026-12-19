#include <iostream>
using namespace std;

class shape {
public:
    virtual void area() {
        cout << "Area of shape" << endl;
    } 
};

class rectangle : public shape {
public:
    double length;
    double breadth;

    void area() override {
        cout << "Area of Rectangle: " << length * breadth << endl;
    }
};

class circle : public shape {
public:
    double radius;

    void area() override {
        cout << "Area of Circle: " << 3.14 * radius * radius << endl;
    }
};

int main () {
    shape* ptr;

    rectangle r;
    r.length = 10;
    r.breadth = 20;
    ptr = &r;
    ptr->area();

    circle c;
    c.radius = 7;
    ptr = &c;
    ptr->area();

    return 0;
}