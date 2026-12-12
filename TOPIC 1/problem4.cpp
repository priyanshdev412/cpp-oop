#include <iostream>
#include <string>
using namespace std;

class employee {
public:
    string name;
    int empID;
    float salary;

    void input () {
        cout << "Enter name: ";
        getline(cin , name);

        cout << "Enter empID: ";
        cin >> empID;

        cout << "Enter salary: ";
        cin >> salary;
        cin.ignore();
    }

    void display () {
        cout << "Name: " << name << endl;
        cout << "empID: " << empID << endl;
        cout << "Salary: " << salary << endl;
    }
};

int main () {
    employee e1;
    e1.input();
    cout << endl;
    cout << "Employee Details" << endl;
    e1.display();
    return 0;
}