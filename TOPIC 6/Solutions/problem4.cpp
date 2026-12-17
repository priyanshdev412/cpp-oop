#include <iostream>
using namespace std;

class student {
public:
    int marks;

    student(int m) {
        marks = m;
        cout << "Memory allocated for Marks: " << marks << endl;
    }

    ~student() {
        cout << "Memory released for Marks: " << marks << endl;
    }
};

int main () {
    student s1(99);
    student s2(90);
    cout << "main function" << endl;
    return 0;
}