#include <iostream>
using namespace std;

int main() {
    int a = 15, b = 4;

    cout << "Addition: " << a + b << endl;
    cout << "Subtraction: " << a - b << endl;
    cout << "Multiplication: " << a * b << endl;
    cout << "Division: " << a / b << endl;
    cout << "Modulus: " << a % b << endl;

    cout << "a++: " << a++ << " Now a: " << a << endl;
    cout << "++b: " << ++b << endl;

    cout << "a > b: " << (a > b) << endl;
    cout << "a == b: " << (a == b) << endl;

    cout << "(a > 10 && b < 10): " << ((a > 10 && b < 10)) << endl;
    cout << "(a < 10 || b < 10): " << ((a < 10 || b < 10)) << endl;

    return 0;
}
