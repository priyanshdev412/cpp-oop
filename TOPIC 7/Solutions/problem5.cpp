#include <iostream>
using namespace std;

class animal {
public:
    void eat() {
        cout << "Animal is Eating" << endl;
    }
};

class dog : public animal {
public:
    void bark() {
        cout << "Dog is barking" << endl;
    }
};

int main () {
    dog d1;
    d1.eat();
    d1.bark();
    return 0;
}