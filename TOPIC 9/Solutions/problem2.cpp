#include <iostream>
#include <string>
using namespace std;

class display {
public:
    int show (int a) {
        return a;
    }

    double show(double a) {
        return a;
    }

    string show(string a) {
        return a;
    }
};

int main () {
    display d1;
    cout << "Integer value: " << d1.show(10) << endl;
    cout << "Double value: " << d1.show(20.5) << endl;
    cout << "String: " << d1.show("Priyansh") << endl;
    return 0;
}