#include <iostream>
using namespace std;

class rectangle {
public:
    float length;
    float breadth;

    void calculate () {
        float area = length * breadth;
        cout << "Area of Rectangle: " << area << endl;
    }
};

int main () {
    rectangle r1;
    r1.length = 20;
    r1.breadth = 20;
    r1.calculate();
    return 0;
}