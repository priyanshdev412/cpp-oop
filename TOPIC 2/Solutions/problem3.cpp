#include <iostream>
using namespace std;

class employee {
private:
    float salary;

public:
    void setsalary(float n) {
        salary = n;
    }

    void display() {
        cout << "Salary: " << salary << endl;
    }
};

int main () {
    employee e1;
    e1.setsalary(50000);
    e1.display();
    return 0;
}