#include <iostream>
using namespace std;

class calculator {
public:
    float a;
    float b;

    void input () {
        cout << "Enter 1st number: ";
        cin >> a;
        cout << "Enter 2nd number: ";
        cin >> b;
    }

    void add () {
        float add = a + b;
        cout << "Addition: " << add << endl;
    }

    void subtract () {
        float sub = a - b;
        cout << "Subtraction: " << sub << endl;
    }

    void multiply () {
        float mul = a * b;
        cout << "Multiplication: " << mul << endl;
    }

    void divide () {
        if (b == 0) {
            cout << "Error: Cannot divide by zero. " << endl;
        }
        else {
            float div = a / b;
            cout << "Division: " << div << endl;
        }
    }
};

int main () {
    calculator c1;
    c1.input();
    c1.add();
    c1.subtract();
    c1.multiply();
    c1.divide();
    return 0;
}