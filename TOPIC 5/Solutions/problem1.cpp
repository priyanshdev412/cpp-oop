#include <iostream>
using namespace std;

class student {
public:
    string name;
    int age;

    void display() {
        cout << "Name: " << this->name << endl;
        cout << "Age: " << this->age << endl;
    }
};

int main () {
    student s1;
    s1.name = "priyansh";
    s1.age = 19;
    s1.display();
    return 0;
}