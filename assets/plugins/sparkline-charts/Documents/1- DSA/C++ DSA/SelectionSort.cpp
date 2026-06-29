#include <iostream>
using namespace std;

void printArray(int a[], int n){
    cout<<"Array elements are: ";
    for(int i = 0; i < n; i++){
        cout<<a[i]<<" ";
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
            }
        }
        int temp = arr[i];
        arr[i] = arr[minIndex];
        arr[minIndex] = temp;
    }
}

int main() {
        int arr[] = {10, 4, 2, 6, 3, 9, 5, 1};
    int n = sizeof(arr)/ sizeof(int);

    printArray(arr, n);
    selectionSort(arr, n);
    printArray(arr, n);

    return 0;
}