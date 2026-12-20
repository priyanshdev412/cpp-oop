#include <iostream>
using namespace std;

class Area {
public:
    double area(double side) {
        return side * side;        
    }

    double area(double length , double breadth) {
        return length * breadth;
    }

    double areacircle(double radius) { //
        return 3.14 * radius * radius;
    }
};

int main () {
    Area a1;
    cout << "Area of Square: " << a1.area(5) << endl;
    cout << "Area of Rectangle: " << a1.area(10 , 20) << endl;
    cout << "Area of Circle: " << a1.areacircle(7) << endl;
    return 0;
}