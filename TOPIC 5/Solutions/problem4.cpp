#include <iostream>
using namespace std;

class bankaccount {
public:
    string holdername;
    float balance;

    void setdata(string holdername , float balance) {
        this->holdername = holdername;
        this->balance = balance;
    }

    void display() {
        cout << "Holder Name: " << holdername << endl;
        cout << "Balance: " << balance << endl;
    }
};

int main () {
    bankaccount b1;
    b1.setdata("priyansh" , 2000);
    b1.display();
    return 0;
}