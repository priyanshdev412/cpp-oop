#include <iostream>
using namespace std;

class shape {
public:
    void displaymessage() {
        cout << "This is a geometric shape." << endl;
    }
};

class rectangle : public shape {
public:
    int length;
    int width;

    void displayRectangle() {
        cout << "Shape type: Rectangle" << endl;
        cout << "Length: " << length << endl;
        cout << "Width: " << width << endl;
    }
};

int main() {
    rectangle r1;
    r1.length = 10;
    r1.width = 5;
    r1.displaymessage();
    r1.displayRectangle();
    return 0;
}