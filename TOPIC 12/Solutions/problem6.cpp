#include <iostream>
using namespace std;

class bank {
public:
    virtual void  getinterestrate() = 0;
};

class SBI : public bank {
public:
    void getinterestrate() override {
        cout << "SBI Interest rate is: 6.5%" << endl;
    }
};

class HDFC : public bank {
public:
    void getinterestrate() override {
        cout << "HDFC Interest rate is: 7.0%" << endl;
    }
};

int main () {
    SBI s;
    HDFC h;
    s.getinterestrate();
    h.getinterestrate();
    return 0;
}