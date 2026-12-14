#include <iostream>
#include <string>
using namespace std;

class employee {
public:
    string name;
    int empID;
    float salary;

    employee (string n , int a , float s) {
        name = n;
        empID = a;
        salary = s;
    }

    void display () {
        cout << "Name: " << name << endl;
        cout << "empID: " << empID << endl;
        cout << "Salary: " << salary << endl;
    }
};

int main () {
    employee e1("mohit" , 1002 , 50000);
    e1.display();
    return 0;
}