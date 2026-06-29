#include <iostream>
using namespace std;

void display(int arr[], int n){
    cout<<"Array elements are: ";
    for(int i = 0; i < n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

void selectionSort(int arr[], int n){
    int minIndex;
    for(int i = 0; i < n-1; i++){
        minIndex = i;
        for(int j = i+1; j < n; j++){
            if(arr[j] < arr[minIndex]){
                minIndex = j;
                cout<<"Minimum Index: "<<minIndex<<endl;
            }
        }
        int temp = arr[i];
        arr[i] = arr[minIndex];
        arr[minIndex] = temp;
        display(arr, n);
    }
}

/*
TC:
    best case: O(n^2)
    avg case: O(n^2)
    worst case: O(n^2)
SC: 
    O(1)
*/

int main() {
    int a[] = {56, 1, 97, 2, 99, 12, 65};
    int size = sizeof(a)/sizeof(int);
    display(a, size);
    selectionSort(a, size);
    display(a, size);
    return 0;
}