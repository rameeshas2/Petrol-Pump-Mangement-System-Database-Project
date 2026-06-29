#include <iostream>
using namespace std;

void printArray(int a[], int n){
    cout<<"Array elements are: ";
    for(int i = 0; i < n; i++){
        cout<<a[i]<<" ";
    }
    cout<<endl;
}

void insertionSort(int arr[], int n){
    int key, j;
    for(int  i = 1; i < n; i++){
        key = arr[i];
        j = i-1;
        while(j >= 0 && arr[j] > key){
            arr[j+1] = arr[j];
            j--;
        }
        arr[j+1] = key;
    }
}

int main() {
        int arr[] = {10, 4, 2, 6, 3, 9, 5, 1};
    int n = sizeof(arr)/ sizeof(int);

    printArray(arr, n);
    insertionSort(arr, n);
    printArray(arr, n);

    return 0;
}