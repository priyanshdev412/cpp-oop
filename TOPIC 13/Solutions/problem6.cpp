#include <iostream>
using namespace std;

class book {
public:
    static int totalbooks;

    book() {
        totalbooks++;
    }
};

int book::totalbooks = 0;

int main () {
    book b1;
    book b2;
    book b3;
    book b4;
    cout << "Total Books: " << book::totalbooks << endl;
    return 0;
}