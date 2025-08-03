#include <iostream>
using namespace std;

class Student {
public:
    void study() {
        cout << "Student studies." << endl;
    }
};

class Engineering : public Student {
public:
    void branch() {
        cout << "Branch: Computer Science" << endl;
    }
};

class Medical : public Student {
public:
    void specialization() {
        cout << "Specialization: Surgery" << endl;
    }
};

int main() {
    Engineering e;
    Medical m;

    e.study();
    e.branch();

    m.study();
    m.specialization();

    return 0;
}
