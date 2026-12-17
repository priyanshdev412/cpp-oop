#include <iostream>
using namespace std;

class employee {
public:
    string name;
    int empID;

    void setdat(string name , int empID) {
        this->name = name;
        this->empID = empID;
    }

    void display() {
        cout << "Name: " << name << endl;
        cout << "empID: " << empID << endl;
    }
};

int main () {
    employee e1;
    e1.setdat("priyansh" , 1002);
    e1.display();
    return 0;
}