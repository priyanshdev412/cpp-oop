#include <iostream>
using namespace std;

class employee {
public:
    virtual void calculatesalary() = 0;
};

class manager : public employee {
public:
    void calculatesalary() override {
        cout << "Manager salary = base salary + bonuc" << endl;
    }
};

class developer : public employee {
public:
    void calculatesalary() override {
        cout << "Developer salary = base salary + overtime" << endl;
    }
};

int main () {
    manager m;
    developer d;
    m.calculatesalary();
    d.calculatesalary();
    return 0;
}