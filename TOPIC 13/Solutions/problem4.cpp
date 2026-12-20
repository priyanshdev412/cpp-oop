#include <iostream>
#include <string>
using namespace std;

class bankaccount {
public:
    string accountholdername;
    double balance;

    static double interestrate;
};

double bankaccount::interestrate = 6.5;

int main () {
    bankaccount ac1;
    bankaccount ac2;

    ac1.accountholdername = "Aman";
    ac1.balance = 50000;

    ac2.accountholdername = "Priyansh";
    ac2.balance = 100000;

    cout << "Name: " << ac1.accountholdername << " | " << "Balance: " << ac1.balance << " | " << "Interest rate: " << bankaccount::interestrate << endl;
    cout << "Name: " << ac2.accountholdername << " | " << "Balance: " << ac2.balance <<" | " << "Interest rate: " << bankaccount::interestrate << endl;
    return 0;
}