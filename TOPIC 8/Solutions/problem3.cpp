#include <iostream>
using namespace std;

class academic {
public:
    float marks;
};

class sports {
public:
    int score;
};

class student : public academic , public sports {
public:
    void display() {
        cout << "Marks: " << marks << endl;
        cout << "Score: " << score << endl;
    }
};

int main () {
    student s1;
    s1.marks = 92;
    s1.score = 85;
    s1.display();
    return 0;
}