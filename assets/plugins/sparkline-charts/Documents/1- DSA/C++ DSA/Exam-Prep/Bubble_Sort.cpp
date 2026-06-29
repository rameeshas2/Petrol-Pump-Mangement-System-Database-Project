#include <iostream>
using namespace std;

void display(int arr[], int n){
    cout<<"Array elements are: ";
    for(int i = 0; i < n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

void bubbleSort(int arr[], int n){
    bool sorted = false;
    for(int i = 0; i < n-1; i++){
        cout<<"\n\t\t PHASE "<<i+1<<endl;
        sorted = true;
        for(int j = 0; j < n-1-i; j++){
            if(arr[j] > arr[j+1]){
                cout<<"Exchanging index "<<j<<" & "<<j+1<<endl;
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
                sorted = false;
                display(arr, n);
            }
        }
        if(sorted == true){
            cout<<"No exchange in phase: "<<i+1<<endl;
            return;
        }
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
    bubbleSort(a, size);
    display(a, size);
    return 0;
}