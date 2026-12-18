#include <iostream>
using namespace std;

class employee {
public:
    int empID;
    string name;

    void displayemployee() {
        cout << "Name: " << name << endl;
        cout << "empID: " << empID << endl;
    }
};

class manager : public employee {
public:
    string department;

    void displaymanager() {
        cout << "Department: " << department << endl;
    }
};

int main () {
    manager m1;
    m1.empID = 1002;
    m1.name = "rahul";
    m1.department = "Engineering";
    m1.displayemployee();
    m1.displaymanager();
    return 0;
}