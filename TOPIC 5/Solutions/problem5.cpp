#include <iostream>
using namespace std;

class student {
public:
    string name;

    student& setname(string name) {
        this->name = name;
        return *this;
    }

    void display() {
        cout << "Name: " << name << endl;
    }
};

int main () {
    student s1;
    s1.setname("priyansh");
    s1.display();
    return 0;
}