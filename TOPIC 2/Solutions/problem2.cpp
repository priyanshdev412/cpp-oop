#include <iostream>
using namespace std;

class bankaccount {
private:
    float balance;

public:
    void setbalance(float amount) {
        balance = amount;
        cout << "Initial balance: " << balance << endl;
    }

    void deposit(float amount) {
        balance = balance + amount;
        cout << "DEposited amount: " << amount << endl;
    }

    void withdraw(float amount) {
        balance = balance - amount;
        cout << "Withdrawal amount: " << amount << endl;
    }

    void finalbalance() {
        cout << "Final balance: " << balance << endl;
    }
};

int main () {
    bankaccount b1;
    b1.setbalance(1000);
    b1.deposit(500);
    b1.withdraw(1200);
    b1.finalbalance();
    return 0;
}