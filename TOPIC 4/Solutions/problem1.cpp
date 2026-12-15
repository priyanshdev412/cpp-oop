#include <iostream>
#include <string>
using namespace std;

class student {
public:
    string name;
    int age;

    student (string n , int a ) {
        name = n;
        age = a;
    }

    student (const student &obj) {
        name = obj.name;
        age = obj.age;
    }

    void display () {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

int main () {
    student s1("priyansh" , 18);
    student s2(s1);
    s1.display();
    cout << endl;
    s2.display();
    return 0;
}