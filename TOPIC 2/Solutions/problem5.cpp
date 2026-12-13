#include <iostream>
using namespace std;

class person {
private:
    int age;

public:    
    void setage(int a) {
        if (a > 0) {
            age = a;
        }
        else {
            age = 0;
            cout << "Invalid age! Negative age is not allowed. Defaulted to 0" << endl;
        }
    }

    void display() {
        cout << "Age: " << age << endl;
    }
};

int main () {
    person p1;
    p1.setage(20);
    p1.display();
    return 0;
}