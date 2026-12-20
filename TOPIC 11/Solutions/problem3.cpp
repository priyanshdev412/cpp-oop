#include <iostream>
using namespace std;

class shape {
public:
    virtual void area() {
        cout << "Area of geometrical shape" << endl;
    }
};

class rectangle : public shape {
public:
    void area() override {
        cout << "Area of rectangle" << endl;
    }
};

class circle : public shape {
public:
    void area() override {
        cout << "Area of circle" << endl;
    }
};

int main () {
    shape* ptr;
    rectangle r;
    ptr = &r;
    ptr->area();
    circle c;
    ptr = &c;
    ptr->area();
    return 0;
}