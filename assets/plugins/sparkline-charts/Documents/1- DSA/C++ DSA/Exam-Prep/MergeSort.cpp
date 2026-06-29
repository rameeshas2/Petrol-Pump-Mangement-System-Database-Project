#include <iostream>
using namespace std;

void display(int arr[], int n){
    cout<<"Array elements are: ";
    for(int i = 0; i < n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

void merge(int arr[], int low, int mid, int high){
    int i = low;
    int j = mid+1;
    int k = low;
    int arr2[100];

    while(i <= mid && j <= high){
        if(arr[i] < arr[j]){
            arr2[k] = arr[i];
            i++;
            k++;
        }
        else{
            arr2[k] = arr[j];
            j++;
            k++;
        }
    }

    while(i <= mid){
        arr2[k] = arr[i];
        i++;
        k++;
    }

    while(j <= high){
        arr2[k] = arr[j];
        j++;
        k++;
    }

    for(int i = low; i <= high; i++){
        arr[i] = arr2[i];
    }
}

void mergeSort(int arr[], int low, int high){
    if(low < high){
        int mid = (low+high)/2;
        mergeSort(arr, low, mid);
        mergeSort(arr, mid+1, high);
        merge(arr, low, mid, high);
    }
}

/*
TC:
    best case: O(n log n)
    avg case: O(n log n)
    worst case: O(n log n)
SC: 
    O(n)
*/

int main() {
    int a[] = {56, 1, 97, 2, 99, 12, 65};
    int size = sizeof(a)/sizeof(int);
    display(a, size);
    mergeSort(a, 0, size-1);
    display(a, size);
    return 0;
}