#include <iostream>
using namespace std;

class student {
public:
    int *marks;

    student(int m) {
        marks = new int(m);
        cout << "Memory allocated" << endl;
    }

    ~student() {
        delete marks;
        cout << "Memory released" << endl;
    }
};

int main () {
    student s1(99);
    cout << "Marks: " << *s1.marks << endl;
    return 0;
}