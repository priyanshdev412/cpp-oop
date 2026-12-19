#include <iostream>
using namespace std;

class calculator {
public:
    int add(int a , int b) {
        return a + b;
    }

    int add(int a , int b , int c) {
        return a + b + c;
    }

    float add(float a , float b) { // double add(double a , double b) {}
        return a + b;
    }
};

int main () {
    calculator c1;
    cout << c1.add(20 , 30) << endl;
    cout << c1.add(20 , 30 , 50) << endl;
    cout << c1.add(10.5f , 41.5f) << endl; // or cout << c1.add(10.5 , 41.5) << endl; 
    return 0;
}