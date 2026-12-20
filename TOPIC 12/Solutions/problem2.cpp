#include <iostream>
using namespace std;

class shape {
public:
    virtual void area() = 0;
};

class rectangle : public shape {
public:
    void area() override {
        cout << "Area of Rectangle" << endl;
    }
};

class circle : public shape {
public:
    void area() override {
        cout << "Area of Circle" << endl;
    }
};

int main () {
    rectangle r;
    circle c;
    r.area();
    c.area();
    return 0;
}