#include <iostream>
#include <string>
using namespace std;

class student {
private:
    int mark;
public:
    student(int m) {
        mark = m;
    }
    void print();
    friend void show(student ob1);
};

void student ::print() {
    cout << "mark is :" << mark << endl;
}

void show(student ob1) {
    cout << "mark is :" << ob1.mark << endl;
}

int main() {
    student ob1(100);
    ob1.print();
    show(ob1);
    return 0;
}
