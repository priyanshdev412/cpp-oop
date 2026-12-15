#include <iostream>
#include <string>
using namespace std;

class book {
public:
    string* title;

    book (string n) {
        title = new string(n);
    }

    book (const book &obj) {
        title = new string(*obj.title);
    }

    ~book () {
        delete title;
    }

    void display () {
        cout << "Title: " << *title << endl;
        cout << "Memory address: " << title << endl;
    }
};

int main () {
    book b1("C++");
    book b2 = b1;

    cout << "Before update: " << endl;
    b1.display();
    b2.display();
    cout << endl;

    *b2.title = "OOPs";

    cout << "Before update: " << endl;
    b1.display();
    b2.display();
}