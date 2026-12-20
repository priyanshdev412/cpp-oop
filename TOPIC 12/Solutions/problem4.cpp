#include <iostream>
using namespace std;

class payment {
public:
    virtual void pay() = 0;
};

class upi : public payment {
public:
    void pay() override {
        cout << "payment using UPI" << endl;
    }
};

class card : public payment {
public:
    void pay() override {
        cout << "Payment using CARD" << endl;
    }
};

class netbanking : public payment {
public:
    void pay() override {
        cout << "payment using NET-BANKING" << endl;
    }
};

int main () {
    upi u;
    card c;
    netbanking nb;
    u.pay();
    c.pay();
    nb.pay();
    return 0;    
}