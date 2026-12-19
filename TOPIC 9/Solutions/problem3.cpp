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

class cat : public animal {
public:
    void makesound() override {
        cout << "Cat meows" << endl;
    }
};

int main () {
    animal* ptr;
    dog d;
    cat c;
    ptr = &d;
    ptr->makesound();
    ptr = &c;
    ptr->makesound();
    return 0;
}