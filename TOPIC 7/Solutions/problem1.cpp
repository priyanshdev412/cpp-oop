#include <iostream>
using namespace std;

class person {
public:
    string name;
    int age;

    void displayperson() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

class student : public person {
public:
    int rollnumber;

    void displaystudent() {
        cout << "Rollnumber: " << rollnumber << endl;
    }
};

int main () {
    student s1;
    s1.name = "priyansh";
    s1.age = 20;
    s1.rollnumber = 101;
    s1.displayperson();
    s1.displaystudent();
    return 0;
}