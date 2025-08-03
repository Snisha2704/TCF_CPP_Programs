#include <iostream>
using namespace std;

void displayMenu() {
    cout << "\n--- Function Menu ---" << endl;
    cout << "1. Add two numbers" << endl;
    cout << "2. Find factorial of a number" << endl;
    cout << "3. Check if number is prime" << endl;
    cout << "4. Exit" << endl;
}

int add(int a, int b) {
    return a + b;
}

int factorial(int n) {
    int fact = 1;
    for(int i = 1; i <= n; i++) {
        fact *= i;
    }
    return fact;
}

bool isPrime(int n) {
    if (n <= 1) return false;
    for(int i = 2; i * i <= n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}

int main() {
    int choice;
    do {
        displayMenu();
        cout << "\nEnter your choice: ";
        cin >> choice;

        if (choice == 1) {
            int x, y;
            cout << "Enter two numbers: ";
            cin >> x >> y;
            cout << "Sum: " << add(x, y) << endl;

        } else if (choice == 2) {
            int num;
            cout << "Enter a number: ";
            cin >> num;
            cout << "Factorial of " << num << " is: " << factorial(num) << endl;

        } else if (choice == 3) {
            int num;
            cout << "Enter a number: ";
            cin >> num;
            if (isPrime(num))
                cout << num << " is a Prime Number." << endl;
            else
                cout << num << " is not a Prime Number." << endl;

        } else if (choice == 4) {
            cout << "Exiting Program." << endl;
        } else {
            cout << "Invalid choice. Try again." << endl;
        }

    } while(choice != 4);

    return 0;
}
