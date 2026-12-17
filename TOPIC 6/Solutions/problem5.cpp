#include <iostream>
using namespace std;

class MarksArray {
public:
    int* arr;
    int size;

    MarksArray(int n) {
        size = n;
        arr = new int[size];
        cout << "Array of size " << size << " allocated" << endl;
    }

    ~MarksArray() {
        delete[] arr;
        arr = nullptr;
        cout << "Array memory released" << endl;
    }
};

int main() {
    MarksArray m1(3);

    m1.arr[0] = 85;
    m1.arr[1] = 90;
    m1.arr[2] = 88;

    for (int i = 0; i < m1.size; i++) {
        cout << "Subject " << i + 1 << " marks: " << m1.arr[i] << endl;
    }

    return 0;
}