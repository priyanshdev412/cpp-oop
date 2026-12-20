#include <iostream>
using namespace std;

class Distance {
public:
    int value;

    Distance(int v) {
        value = v;
    }

    Distance operator-(Distance obj) {
        return Distance (value - obj.value); 
    }
};

int main () {
    Distance d1(20);
    Distance d2(10);
    Distance d3 = d1 - d2;
    cout << "Result: " << d3.value << endl;
    return 0;
}