#include <iostream>
using namespace std;

void display(int arr[], int n){
    cout<<"Array elements are: ";
    for(int i = 0; i < n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

int partition(int arr[], int low, int high){
    int pivot = arr[low];
    int i = low+1;
    int j = high;

    do{
        while(arr[i] <= pivot){
            i++;
        }
        while(arr[j] > pivot){
            j--;
        }
        if(i < j){
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }

    }while(i < j);

    int temp = arr[low];
    arr[low] = arr[j];
    arr[j] = temp;

    return j;
}

void quickSort(int arr[], int low, int high){
    if(low < high){
        int partitionIndex = partition(arr, low, high);
        quickSort(arr, low, partitionIndex);
        quickSort(arr, partitionIndex+1, high);
    }
}

/*
TC:
    best case: O(n log n)
    avg case: O(n log n)
    worst case: O(n^2)
SC: 
    O(log n)
*/

int main() {
    int a[] = {56, 1, 97, 2, 99, 12, 65};
    int size = sizeof(a)/sizeof(int);
    display(a, size);
    quickSort(a, 0, size-1);
    display(a, size);
    return 0;
}