#include <iostream>
using namespace std;

void display(int arr[], int n){
    cout<<"Array elements are: ";
    for(int i = 0; i < n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

void shellSort(int arr[], int n){
    for(int gap = (n/2); gap > 0; gap /= 2){
        for(int i = gap; i < n; i++){
            int key = arr[i];
            int j = i-gap;
            while(j >= 0 && arr[j] > key){
                arr[j+gap] = arr[j];
                j = j-gap;
            }
            arr[j+gap] = key;
        }
    }
}

/*
TC:
    best case: O(n log n)
    avg case: O(n log n - n^2)
    worst case: O(n^2)
SC: 
    O(1)
*/

int main() {
    int a[] = {56, 1, 97, 2, 99, 12, 65};
    int size = sizeof(a)/sizeof(int);
    display(a, size);
    shellSort(a, size);
    display(a, size);
    return 0;
}