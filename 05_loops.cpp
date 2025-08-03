#include <iostream>
using namespace std;

int main() {
    cout << "--- For Loop (Print 1 to 5) ---" << endl;
    for (int i = 1; i <= 5; i++) {
        cout << "For Loop i = " << i << endl;
    }

    cout << "\n--- While Loop (Print 5 to 1) ---" << endl;
    int j = 5;
    while (j >= 1) {
        cout << "While Loop j = " << j << endl;
        j--;
    }

    cout << "\n--- Do-While Loop (Print 1 to 5) ---" << endl;
    int k = 1;
    do {
        cout << "Do-While Loop k = " << k << endl;
        k++;
    } while (k <= 5);

    return 0;
}
