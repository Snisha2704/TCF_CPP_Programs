#include <iostream>
using namespace std;

class Calculator {
public:
    int add(int a, int b) {
        return a + b;
    }

    float add(float a, float b) {
        return a + b;
    }

    int add(int a, int b, int c) {
        return a + b + c;
    }
};

int main() {
    Calculator calc;
    cout << "Addition of 2 ints: " << calc.add(5, 10) << endl;
    cout << "Addition of 2 floats: " << calc.add(2.5f, 3.3f) << endl;
    cout << "Addition of 3 ints: " << calc.add(1, 2, 3) << endl;
    return 0;
}
