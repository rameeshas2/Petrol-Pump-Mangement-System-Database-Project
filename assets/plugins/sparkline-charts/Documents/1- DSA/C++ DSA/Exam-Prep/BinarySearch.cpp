#include <iostream>
using namespace std;

void display(int arr[], int n){
    cout<<"Array elements are: ";
    for(int i = 0; i < n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

void insertionSort(int arr[], int n){
    int key, j;
    for(int i = 1; i < n; i++){
        // cout<<"\n\t\t PHASE "<<i<<endl;
        key = arr[i];
        j = i-1;
        while(j >= 0 && arr[j] > key){
            // cout<<"Exchanging index "<<j<<" & "<<j+1<<endl;
            arr[j+1] = arr[j];
            j--;
        }
        arr[j+1] = key;
            // display(arr, n);
    }
}

int binarySearch(int arr[], int n, int el){
    int low = 0;
    int mid;
    int high = n-1;

    while(low <= high){
        mid = (low+high)/2;
        if(arr[mid] == el){
            return mid;
        }
        if(arr[mid] < el){
            low = mid+1;
        }
        if(arr[mid] > el){
            high = mid-1;
        }
    }
    return -1;
}

/*
TC:
    best case: O(1)
    avg case: O(log n)
    worst case: O(log n)
SC: 
    O(1)
*/

int main() {
    int a[] = {56, 1, 97, 2, 99, 12, 65};
    int size = sizeof(a)/sizeof(int);
    display(a, size);
    insertionSort(a, size);
    display(a, size);
    int searchElement = 2; // You can change this value
    int result = binarySearch(a, size, searchElement);

    if (result != -1) {
        cout << "\nElement " << searchElement << " found at index: " << result << endl;
    } else {
        cout << "\nElement " << searchElement << " not found in the array." << endl;
    }

    return 0;
}