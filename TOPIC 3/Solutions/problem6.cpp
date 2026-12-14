#include <iostream>
#include <string>
using namespace std;

class bankaccount {
public:
    string name;
    float balance;

    bankaccount (string n , float amount) {
        name = n;
        balance = amount;
    }

    void display () {
        cout << "Name: " << name << endl;
        cout << "Initial balance: " << balance << endl;
    }
};

int main () {
    bankaccount b1("priyansh" , 2000);
    b1.display();
    return 0;
}