#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n];
    cout << "Enter " << n << " integers:\n";
    for (int i = 0; i < n; i++) {
        cout << "Element " << i + 1 << ": ";
        cin >> arr[i];
    }

    int sum = 0, min = arr[0], max = arr[0], evenCount = 0, oddCount = 0;

    for (int i = 0; i < n; i++) {
        sum += arr[i];

        if (arr[i] < min)
            min = arr[i];
        if (arr[i] > max)
            max = arr[i];

        if (arr[i] % 2 == 0)
            evenCount++;
        else
            oddCount++;
    }

    float average = static_cast<float>(sum) / n;

    cout << "\nSum: " << sum;
    cout << "\nAverage: " << average;
    cout << "\nMinimum: " << min;
    cout << "\nMaximum: " << max;
    cout << "\nEven Numbers: " << evenCount;
    cout << "\nOdd Numbers: " << oddCount;

    int key;
    bool found = false;
    cout << "\n\nEnter number to search: ";
    cin >> key;

    for (int i = 0; i < n; i++) {
        if (arr[i] == key) {
            cout << "Element found at position " << i + 1 << endl;
            found = true;
            break;
        }
    }

    if (!found)
        cout << "Element not found in the array." << endl;

    return 0;
}
