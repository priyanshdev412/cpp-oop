#include <iostream>
using namespace std;

class student {
public:
    int* marks;

    student (int m) {
        marks = new int(m);
    }

    void display() {
        cout << "Marks: " << *marks << endl;
        cout << "Memory address: " << marks << endl;
    }
};

int main () {
    student s1(90);
    student s2 = s1;
    cout << "Before update: " << endl;
    s1.display();
    s2.display();

    *s2.marks = 100;
    cout << endl;

    cout << "After update: " << endl;
    s1.display();
    s2.display();

    return 0;
}