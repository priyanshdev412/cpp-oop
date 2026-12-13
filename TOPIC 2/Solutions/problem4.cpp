#include <iostream>
using namespace std;

class rectangle {
private:
    float length;
    float breadth;

public:
    void calculate(float l , float b) {
        float area = l * b;
        cout << "Area of rectangle: " << area << endl;
    }
};

int main () {
    rectangle r1;
    r1.calculate(50 , 50);
    return 0;
}