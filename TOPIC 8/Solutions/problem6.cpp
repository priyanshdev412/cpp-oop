#include <iostream>
#include <string>
using namespace std;

class person {
public:
    string name;
    int age;
};

class student : virtual public person {
public:
    int rollnumber;
};

class sports : virtual public person {
public:
    int score;
};

class collegestudent : public student , public sports {
public:
    void display() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Rollnumber: " << rollnumber << endl;
        cout << "Sports score: " << score << endl;
    }
};

int main () {
    collegestudent s1;
    s1.name = "priyansh";
    s1.age = 19;
    s1.rollnumber = 32;
    s1.score = 85;
    s1.display();
    return 0;
}

// we only completed first part of these question second part is remaining 