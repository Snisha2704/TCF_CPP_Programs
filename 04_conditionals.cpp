#include <iostream>
using namespace std;

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;

    cout << "\n--- Simple if ---\n";
    if (num % 2 == 0)
        cout << num << " is Even" << endl;

    cout << "\n--- if-else ---\n";
    if (num > 0)
        cout << num << " is Positive" << endl;
    else
        cout << num << " is Negative or Zero" << endl;

    cout << "\n--- if-else-if ---\n";
    if (num > 0)
        cout << "Number is Positive" << endl;
    else if (num < 0)
        cout << "Number is Negative" << endl;
    else
        cout << "Number is Zero" << endl;

    cout << "\n--- Nested if ---\n";
    if (num != 0) {
        if (num > 100)
            cout << "Number is greater than 100" << endl;
        else
            cout << "Number is less than or equal to 100" << endl;
    } else {
        cout << "Number is Zero" << endl;
    }

    cout << "\n--- Switch Case ---\n";
    switch (num) {
        case 1:
        case 2:
        case 3:
            cout << "Number is between 1 and 3" << endl;
            break;
        case 4:
        case 5:
            cout << "Number is 4 or 5" << endl;
            break;
        default:
            cout << "Number is something else" << endl;
    }

    return 0;
}
