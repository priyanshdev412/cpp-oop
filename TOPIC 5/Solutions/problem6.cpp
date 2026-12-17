#include <iostream>
using namespace std;

class student {
public:
    string name;
    int age;
    int rollnumber;

    student& setname(string name) {
        this->name = name;
        return *this;
    }

    student& setage(int age) {
        this->age = age;
        return *this;
    }

    student& setrollnumber(int rollnumber) {
        this->rollnumber = rollnumber;
        return *this;
    }

    void display() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Rollnumber: " << rollnumber << endl;
    }
};

int main () {
    student s1;
    s1.setname("Rahul");
    s1.setage(20);
    s1.setrollnumber(102);
    s1.display();
    return 0;
}