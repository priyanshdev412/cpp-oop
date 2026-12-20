#include <iostream>      // i am combine both codes(parts) in single program
using namespace std;

class animal {
public:
    void normalsound() {
        cout << "Animal makes sound" << endl;
    }

    virtual void virtualsound() {
        cout << "Animal makes a sound" << endl;
    }
};

class dog : public animal {
public:
    void normalsound() {
        cout << "Dog barks" << endl;
    }

    void virtualsound() override {
        cout << "Dogs barks" << endl;
    }
};

int main () {
    animal* ptr;
    dog d;
    ptr = &d;

    cout << "Without virtual: ";
    ptr->normalsound();

    cout << "With virtual: ";
    ptr->virtualsound();

    return 0;
}