#include <iostream>
using namespace std;

class Coding {
public:
    void code() {
        cout << "Coding in C++" << endl;
    }
};

class Designing {
public:
    void design() {
        cout << "Designing UI/UX" << endl;
    }
};

class Developer : public Coding, public Designing {
public:
    void develop() {
        cout << "Full Stack Developer" << endl;
    }
};

int main() {
    Developer dev;
    dev.code();
    dev.design();
    dev.develop();
    return 0;
}
