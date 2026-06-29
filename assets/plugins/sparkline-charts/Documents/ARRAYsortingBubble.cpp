#include <iostream>

using namespace std;

int main() {
    int n;
	cout << "Enter the number of elements: ";
    cin >> n;
    int arr[n];

    // Taking input from the user
    cout << "Enter 4 integers: ";
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    // Bubble Sort
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n - i; ++j) {
            if (arr[j] > arr[j + 1]) {
                // Swap arr[j] and arr[j + 1]
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    // Print the sorted array
    cout << "Sorted array: ";
    for (int i = 0; i < n; ++i) {
        cout << arr[i] << " ";
    }

    return 0;
}

