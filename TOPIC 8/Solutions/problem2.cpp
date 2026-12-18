#include <iostream>
using namespace std;

class person {
public:
    string name;
    int age;
};

class student : public person {
public:
    int rollnumber;
};

class collegestudent : public student {
public:
    string course;

    void display() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Course: " << course << endl;
    }
};

int main () {
    collegestudent s1;
    s1.name = "priyansh";
    s1.age = 20;
    s1.rollnumber = 45;
    s1.course = "CSE";
    s1.display();
    return 0;
}