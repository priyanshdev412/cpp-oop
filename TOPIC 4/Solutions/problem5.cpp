#include <iostream>
using namespace std;

class student {
public:
    int* marks;

    student (int m) {
        marks = new int(m);
    }

    student (const student &obj) {
        marks = new int(*obj.marks);
    }

    void display() {
        cout << "Marks: " << *marks << endl;
        cout << "Memory address: " << marks << endl;
    }

    ~student () {
        delete marks;
    }
};

int main () {
    student s1(90);
    student s2 = s1;

    cout << "Before update: " << endl;
    s1.display();
    s2.display();
    cout << endl;

    *s2.marks = 100;

    cout << "After update: " << endl;
    s1.display();
    s2.display();
    return 0;
}