#include <iostream>
using namespace std;

class employee {
public:
    virtual void calculatesalary() {
        cout << "Employee salary" << endl;
    }
};

class manager : public employee {
public:
    void calculatesalary() override {
        cout << "Manager salary = base salary + bonus" << endl;
    }
};

class developer : public employee {
public:
    void calculatesalary() override {
        cout << "Developer salary = base salary + overtime" << endl;
    }
};

int main () {
    employee* ptr;
    manager m;
    ptr = &m;
    ptr->calculatesalary();
    developer d;
    ptr = &d;
    ptr->calculatesalary();
    return 0;
}