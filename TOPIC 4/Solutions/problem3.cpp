#include <iostream>
using namespace std;

class rectangle {
public:
    float length;
    float breadth;

    rectangle(float l, float b) {
        length = l;
        breadth = b;
    }

    rectangle(const rectangle &obj) {
        length = obj.length;
        breadth = obj.breadth;
    }

    void display() {
        cout << "Length: " << length << endl;
        cout << "Breadth: " << breadth << endl;
    }
};

int main() {
    rectangle r1(10.5, 5.0);
    rectangle r2(r1);
    r1.display();
    cout << endl;
    r2.display();
    return 0;
}