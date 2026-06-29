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
        cout<<"\n\t\t PHASE "<<i<<endl;
        key = arr[i];
        j = i-1;
        while(j >= 0 && arr[j] > key){
            cout<<"Exchanging index "<<j<<" & "<<j+1<<endl;
            arr[j+1] = arr[j];
            j--;
        }
        arr[j+1] = key;
            display(arr, n);
    }
}

/*
TC:
    best case: O(n)
    avg case: O(n^2)
    worst case: O(n^2)
SC: 
    O(1)
*/

int main() {
    int a[] = {56, 1, 97, 2, 99, 12, 65};
    int size = sizeof(a)/sizeof(int);
    display(a, size);
    insertionSort(a, size);
    display(a, size);
    return 0;
}