#include <iostream>
using namespace std;

class vehicle {
public:
    virtual void start() = 0;
};

class car : public vehicle {
public:
    void start() override {
        cout << "Car start with key of button" << endl;
    }
};

class bike : public vehicle {
public:
    void start() override {
        cout << "Bike start with key or kick" << endl;
    }
};

int main () {
    car c;
    bike b;
    c.start();
    b.start();
    return 0;
}