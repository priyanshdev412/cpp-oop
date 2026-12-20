#include <iostream>
#include <string>
using namespace std;

class employee {
public:
    string name;
    int empID;

    static string companyname;
};

string employee::companyname = "Amazon";

int main () {
    employee e1;
    employee e2;
    e1.name = "Rahul";
    e2.name = "Aman";
    e1.empID = 1002;
    e2.empID = 1005;
    cout << e1.name << " " << e1.empID << " - " << employee::companyname << endl;
    cout << e2.name << " " << e2.empID << " - " << employee::companyname << endl;
    return 0;
}