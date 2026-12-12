#include <iostream>
#include <string>
using namespace std;

class student {
public:
    string name;
    int age;
    int rollnumber;
    
    void display () {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Roll Number: " << rollnumber << endl;
    }
};

int main () {
    student s1;
    student s2;

    s1.name = "priyansh";
    s1.age = 19;
    s1.rollnumber = 91;

    s2.name = "mohit";
    s2.age = 18;
    s2.rollnumber = 99;

    s1.display();
    cout << endl;
    s2.display();
    return 0;
}