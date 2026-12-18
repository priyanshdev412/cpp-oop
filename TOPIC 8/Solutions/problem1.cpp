#include <iostream>
using namespace std;

class animal {
public:
    string name;

    void eat() {
        cout << name << " is eating" << endl;
    }

    void displayname() {
        cout << "Name: " << name << endl;
    }
};

class dog : public animal {
public:
    void bark() {
        cout << name << " is barking" << endl;
    }
};

int main () {
    dog d1;
    d1.name = "bruno";
    d1.displayname();
    d1.eat();
    d1.bark();
    return 0;
}