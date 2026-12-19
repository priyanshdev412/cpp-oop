#include <iostream>
using namespace std;

class vehicle {
public:
    virtual void start() {
        cout << "Vehicle is starting" << endl;
    }
};

class car : public vehicle {
public:
    void start() override {
        cout << "Car is start with key" << endl;
    }
};

class bike : public vehicle {
public:
    void start() override {
        cout << "Bike starts with a kick or self-start" << endl;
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