#include <iostream>
using namespace std;

void printArray(int a[], int n){
    cout<<"Array elements are: ";
    for(int i = 0; i < n; i++){
        cout<<a[i]<<" ";
    }
    cout<<endl;
}

void shellSort(int arr[], int n){
    for(int gap = (n/2) ; gap > 0; gap/=2){
        for(int i = gap; i < n; i++){
            int min = arr[i];
            int j = i-1;
            while(j >= 0 && arr[j-gap] > min){
                arr[j+gap] = min;
                j = j-gap;
            }
            arr[j+gap] = min;
        }
    }
}

int main() {
        int arr[] = {10, 4, 2, 6, 3, 9, 5, 1};
    int n = sizeof(arr)/ sizeof(int);

    printArray(arr, n);
    shellSort(arr, n);
    printArray(arr, n);

    return 0;
}