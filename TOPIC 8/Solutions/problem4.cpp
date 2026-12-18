#include <iostream>
#include <string>
using namespace std;

class person {
public:
    string name;
    int age;
};

class student : public person {
public:
    int rollnumber;

    void displaystudent() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Rollnumber: " << rollnumber << endl;
    }
};

class teacher : public person {
public:
    string department;

    void displayteacher() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Department: " << department << endl;
    }
};

int main () {
    student s1;
    s1.name = "Rahul";
    s1.age = 20;
    s1.rollnumber = 75;
    s1.displaystudent();

    cout << endl;

    teacher t1;
    t1.name = "Atul Kumar";
    t1.age = 28;
    t1.department = "CSE";
    t1.displayteacher();

    return 0;
}