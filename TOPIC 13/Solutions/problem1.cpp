#include <iostream>
#include <string>
using namespace std;

class student {
public:
    string name;
    int rollnumber;

    static string collegename;
};

string student :: collegename = "Manipal University Jaipur";

int main () {
    student s1;
    student s2;
    s1.name = "Aman";
    s2.name = "Rahul";
    s1.rollnumber = 101;
    s2.rollnumber = 102;
    cout << s1.name << " " << s1.rollnumber << endl;
    cout << s2.name << " " << s2.rollnumber << endl;
    cout << "College name: " << student::collegename << endl;
    return 0;
}