#include <iostream>
using namespace std;

class box {
public:
    box() {
        cout << "Box created" << endl;
    }

    ~box() {
        cout << "Box destroyed (out of scope)" << endl;
    }
};

int main() {
    {
        box b1;
        cout << "Inside block" << endl;
    } // b1 goes out of scope here destructor runs

    cout << "Outside block" << endl;
    return 0;
}