#include <iostream>
#include <string>
using namespace std;

class student {
public:
    string name;
    int age;

    student () {
        name = "Unknown";
        age = 0;
    }

    void display () {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

int main () {
    student s1;
    s1.display();
    return 0;
}