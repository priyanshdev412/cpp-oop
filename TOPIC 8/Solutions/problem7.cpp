#include <iostream>
#include <string>
using namespace std;

class Vehicle {
public:
    string brand;
    int maxSpeed;

    void displayVehicle() {
        cout << "Brand: " << brand << endl;
        cout << "Max Speed: " << maxSpeed << " km/h" << endl;
    }
};

class Car : public Vehicle {
public:
    int numberOfDoors;

    void displayCar() {
        displayVehicle();
        cout << "Doors: " << numberOfDoors << endl;
    }
};

class Bike : public Vehicle {
public:
    bool hasGear;

    void displayBike() {
        displayVehicle();
        cout << "Has Gear: " << (hasGear ? "Yes" : "No") << endl;
    }
};

class Truck : public Vehicle {
public:
    float loadCapacity;

    void displayTruck() {
        displayVehicle();
        cout << "Load Capacity: " << loadCapacity << " tonnes" << endl;
    }
};

int main() {
    Car c1;
    c1.brand = "Maruti Suzuki";
    c1.maxSpeed = 180;
    c1.numberOfDoors = 4;

    Bike b1;
    b1.brand = "Royal Enfield";
    b1.maxSpeed = 140;
    b1.hasGear = true;

    Truck t1;
    t1.brand = "Tata";
    t1.maxSpeed = 100;
    t1.loadCapacity = 15.5;

    cout << "Car" << endl;
    c1.displayCar();

    cout << "\nBike" << endl;
    b1.displayBike();

    cout << "\nTruck" << endl;
    t1.displayTruck();

    return 0;
}