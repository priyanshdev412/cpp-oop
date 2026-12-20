#include <iostream>
using namespace std;

class vehicle {
public:
    virtual void start() {
        cout << "Vehicle starting" << endl;
    }
};

class car : public vehicle {
public:
    void start() override {
        cout << "Car start with key and button" << endl;
    }
};

class bike : public vehicle {
public:
    void start() override {
        cout << "Bike start with key or kick" << endl;
    }
};

int main () {
    vehicle* ptr;
    car c;
    ptr = &c;
    ptr->start();
    bike b;
    ptr = &b;
    ptr->start();
    return 0;
}