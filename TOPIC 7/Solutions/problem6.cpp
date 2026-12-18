#include <iostream>
#include <string>
using namespace std;

class Device {
public:
    string brand;
    int batteryCapacity;

    void displayDevice() {
        cout << "Brand: " << brand << endl;
        cout << "Battery Capacity: " << batteryCapacity << " mAh" << endl;
    }
};

class Smartphone : public Device {
public:
    string model;
    string os;

    void displaySmartphone() {
        cout << "Model: " << model << endl;
        cout << "Operating System: " << os << endl;
    }
};

int main() {
    Smartphone p1;
    p1.brand = "Samsung";
    p1.batteryCapacity = 5000;
    p1.model = "Galaxy S24";
    p1.os = "Android";
    p1.displayDevice();
    p1.displaySmartphone();
    return 0;
}