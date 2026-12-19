#include <iostream>
using namespace std;

class Payment {
public:
    virtual void pay() {
        cout << "Processing payment" << endl;
    }
};

class UPI : public Payment {
public:
    void pay() override {
        cout << "Paid using UPI" << endl;
    }
};

class Card : public Payment {
public:
    void pay() override {
        cout << "Paid using Credit/Debit Card" << endl;
    }
};

int main() {
    Payment* ptr;

    UPI u;
    Card c;

    ptr = &u;
    ptr->pay();

    ptr = &c;
    ptr->pay();

    return 0;
}