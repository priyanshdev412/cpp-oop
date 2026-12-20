#include <iostream>
using namespace std;

class animal {
public:
    virtual void makesound() {
        cout << "Animal makes sound" << endl;
    }
};

class dog : public animal {
public:
    void makesound() override {
        cout << "Dog barks" << endl;
    }
};

int main () {
    animal* ptr;
    dog d;
    ptr = &d;
    ptr->makesound();
    return 0;
}