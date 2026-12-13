#include <iostream>
#include <string>
using namespace std;

class student {
private:
    string name;
    int age;

public:
    void setnameage(string n , int a) {
        name = n;
        age = a;
    }

    void display() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

int main () {
    student s1;
    s1.setnameage("priyansh" , 19);
    s1.display();
    return 0;
}