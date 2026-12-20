#include <iostream>
using namespace std;

class calculator {
public:
    int multiply(int a , int b) {
        return a * b;
    }

    int multiply(int a , int b , int c) {
        return a * b * c;
    }

    double multiply(double a , double b) {
        return a * b;
    }
};

int main () {
    calculator c;
    cout << c.multiply(10 , 20) << endl;
    cout << c.multiply(10 , 20 , 50) << endl;
    cout << c.multiply(11.5 , 6.0) << endl;
}