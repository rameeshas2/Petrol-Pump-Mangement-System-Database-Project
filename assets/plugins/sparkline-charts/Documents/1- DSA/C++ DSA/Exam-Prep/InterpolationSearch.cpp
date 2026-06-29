#include <iostream>
using namespace std;

// Function to perform Interpolation Search
int interpolationSearch(int arr[], int size, int el) {
    int low = 0, high = size - 1;

    while (low <= high && el >= arr[low] && el <= arr[high]) {
        // Calculate the position using the interpolation formula
        int pos = low + ((double)(high - low) / (arr[high] - arr[low]) * (el - arr[low]));

        // Check if the target is found
        if (arr[pos] == el)
            return pos;

        // If the target is larger, search in the upper part
        if (arr[pos] < el)
            low = pos + 1;

        // If the target is smaller, search in the lower part
        else
            high = pos - 1;
    }

    return -1; // Target not found
}

int main() {
    int arr[] = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100};
    int size = sizeof(arr) / sizeof(arr[0]);
    int target = 50;

    int result = interpolationSearch(arr, size, target);

    if (result != -1)
        cout << "Element found at index " << result << endl;
    else
        cout << "Element not found" << endl;

    return 0;
}
