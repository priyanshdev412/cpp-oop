#include <iostream>
#include <string>
using namespace std;

class car {
public:
    string brand;
    string model;
    float price;
    
    void display () {
        cout << "Brand: " << brand << endl;
        cout << "Model: " << model << endl;
        cout << "Price: " << price << endl;
    }
};

int main() {
    car car1;
    car1.brand = "Tata";
    car1.model = "Nexon";
    car1.price = 11.5;

    car car2;
    car2.brand = "Mahindra";
    car2.model = "XUV700";
    car2.price = 18.2;

    car1.display();
    cout << endl;
    car2.display();

    return 0;
}