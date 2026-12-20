#include <iostream>
using namespace std;

class employee {
public:
    static int totalemployees;

    employee() {
        totalemployees++;
    }

    static void displaycount() {
        cout << "Count: " << totalemployees << endl;
    }
};

int employee::totalemployees = 0;

int main () {
    employee e1;
    employee e2;
    employee e3;
    employee::displaycount();
    return 0;
}