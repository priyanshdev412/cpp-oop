#include <iostream>
#include <string>
using namespace std;

class employee {
public:
    string name;
    int empID;
    float salary;

    employee (string n, int id , float s) {
        name = n;
        empID = id;
        salary = s;
    }

    employee (const employee &obj) {
        name = obj.name;
        empID = obj.empID;
        salary = obj.salary;
    }

    void display () {
        cout << "Name: " << name << endl;
        cout << "empID: " << empID << endl;
        cout << "Salary: " << salary << endl;
    }
};

int main () {
    employee e1("priyansh" , 1002 , 20000);
    employee e2(e1);
    e1.display();
    cout << endl;
    e2.display();
    return 0;
}