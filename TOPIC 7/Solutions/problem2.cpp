#include <iostream>
using namespace std;

class vehicle {
public:
    string brand;
    float speed;

    void displayvehicle() {
        cout << "Brand: " << brand << endl;
        cout << "Speed: " << speed << " Km/h" << endl;
    }
};

class car : public vehicle {
public:
    string model;

    void displaycar() {
        cout << "Model: " << model << endl;
    }
};

int main () {
    car c1;
    c1.brand = "TATA";
    c1.speed = 120;
    c1.model = "Nexon";
    c1.displayvehicle();
    c1.displaycar();
    return 0;
}