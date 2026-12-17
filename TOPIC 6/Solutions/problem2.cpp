#include <iostream>
using namespace std;

class employee {
public:
    employee() {
        cout << "Employee created" << endl;
    }

    ~employee() {
        cout << "Employee destroyed" << endl;
    }
};

int main () {
    employee e1;
    cout << "Main function" << endl;
    return 0;
}