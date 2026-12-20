#include <iostream>
using namespace std;

class animal {
public:
    virtual void makesound() = 0;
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
    dog d;
    cat c;
    d.makesound();
    c.makesound();
    return 0;
}