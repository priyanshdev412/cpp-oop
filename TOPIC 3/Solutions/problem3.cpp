#include <iostream>
using namespace std;

class rectangle {
public:
    float length;
    float breadth;

    rectangle (float l , float b) {
        length = l;
        breadth = b;
    }

    void display () {
        float area = length * breadth;
        cout << "Area of rectangle: " << area << endl;
    }
};

int main () {
    rectangle r1(20 , 20);
    r1.display();
    return 0;
}