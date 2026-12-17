#include <iostream>
using namespace std;

class rectangle {
public:
    float length;
    float breadth;

    void setdata(float length , float breadth) {
        this->length = length;
        this->breadth = breadth;
    } 

    void display () {
        cout << "Length: " << length << endl;
        cout << "Breadth: " << breadth << endl;
    }
};

int main () {
    rectangle r1;
    r1.setdata(20 , 10);
    r1.display();
    return 0;
}