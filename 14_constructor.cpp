#include <iostream>
using namespace std;

class Student {
private:
    string name;
    int age;
    float marks;

public:
    // Default Constructor
    Student() {
        name = "Unknown";
        age = 0;
        marks = 0.0;
        cout << "[Default Constructor Called]\n";
    }

    // Parameterized Constructor
    Student(string n, int a, float m) {
        name = n;
        age = a;
        marks = m;
        cout << "[Parameterized Constructor Called]\n";
    }

    // Copy Constructor
    Student(const Student &s) {
        name = s.name;
        age = s.age;
        marks = s.marks;
        cout << "[Copy Constructor Called]\n";
    }

    void display() {
        cout << "Name: " << name << ", Age: " << age << ", Marks: " << marks << endl;
    }
};

int main() {
    cout << "--- Creating student1 using default constructor ---\n";
    Student student1;
    student1.display();

    cout << "\n--- Creating student2 using parameterized constructor ---\n";
    Student student2("Nisha", 20, 92.5);
    student2.display();

    cout << "\n--- Creating student3 using copy constructor (copy of student2) ---\n";
    Student student3 = student2;
    student3.display();

    return 0;
}
