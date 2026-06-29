#include <iostream>
using namespace std;

void printArray(int a[], int n){
    cout<<"Array elements are: ";
    for(int i = 0; i < n; i++){
        cout<<a[i]<<" ";
    }
    cout<<endl;
}

void bubbleSort( int * arr, int n){
    int isSorted;
    for(int  i = 0; i < n-1; i++){
        isSorted = 1;
        
        for(int j = 0; j < n-1-i; j++){
            if(arr[j] > arr[j+1]){
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
                isSorted = 0;
            }
        }
        if(isSorted){return;}
    }
}

int main() {
    int arr[] = {10, 4, 2, 6, 3, 9, 5, 1};
    int n = sizeof(arr)/ sizeof(int);

    printArray(arr, n);
    bubbleSort(arr, n);
    printArray(arr, n);

    return 0;
}