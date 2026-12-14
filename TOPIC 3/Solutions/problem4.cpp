#include <iostream>
#include <string>
using namespace std;

class car {
public:
    string brand;
    string model;
    int year;

    car() {
        brand = "Unknown";
        model = "Generic";
        year = 0;
    }

    car (string b, string m, int y) {
        brand = b;
        model = m;
        year = y;
    }

    void display() {
        cout << "Brand: " << brand << endl;
        cout << "Model: " << model << endl;
        cout << "Year: " << year << endl;
    }
};

int main() {
    car car1;
    car car2("Tata", "Nexon", 2025);
    car1.display();
    cout << endl;
    car2.display();
    return 0;
}