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

class cow : public animal {
public:
    void makesound() override {
        cout << "Cow moos" << endl;
    }
};

int main () {
    animal* ptr;
    dog d;
    ptr = &d;
    ptr->makesound();
    cat c;
    ptr = &c;
    ptr->makesound();
    cow cw;
    ptr = &cw;
    ptr->makesound();
    return 0;
}