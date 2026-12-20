#include <iostream>
using namespace std;

class calculator {
public:
    static double add(double a , double b) {
        return a + b;
    }

    static double subtract(double a , double b) {
        return a - b;
    }

    static double multiply(double a , double b) {
        return a * b;
    }

    static double divide(double a , double b) {
        if (b == 0) {
            cout << "Error: Cannot divide by Zero" << endl;
            return 0;
        }
        else {
            return a / b;
        }
    }
};

int main () {
    calculator c;
    cout << "Addition: " << calculator::add(10 , 20) << endl;
    cout << "Subtraction: " << calculator::subtract(50 , 30) << endl;
    cout << "Multiplication: " << calculator::multiply(2 , 5) << endl;
    cout << "Divide: " << calculator::divide(10 , 2) << endl;
    return 0;
}