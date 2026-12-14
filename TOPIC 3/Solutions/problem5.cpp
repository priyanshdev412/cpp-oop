#include <iostream>
#include <string>
using namespace std;

class book {
public:
    string name;
    float price;

    book () {
        name = "Let us c++";
        price = 200;
    }

    book (string n) {
        name = n;
        price = 300;
    }

    book (string n , float p) {
        name = n;
        price = p;
    }

    void display () {
        cout << "Name: " << name << endl;
        cout << "Price: " << price << endl;
    }
};

int main () {
    book b1;
    book b2("clean C++");
    book b3("Data structures using c++" , 500);

    b1.display();
    cout << endl;
    b2.display();
    cout << endl;
    b3.display();
    return 0;    
}