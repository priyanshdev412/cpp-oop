#include <iostream>
using namespace std;

class student {
public:
    static int totalstudents;

    student() {
        totalstudents++;
    }
};

int student::totalstudents = 0;

int main () {
    student s1;
    student s2;
    student s3;
    student s4;
    student s5;

    cout << "Total Students: " << student::totalstudents << endl;
    return 0;
}