#include <iostream>
using namespace std;

void printArray(int arr[], int n){ 
    for(int i = 0; i < n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

void bubbleSort(int * arr, int n){
    for(int i = 0; i < n-1; i++){
        // cout<<"No swap at index : "<<i<<endl;
        int isSorted = 1;
        cout<<"\n\t\tPHASE "<<i+1<<endl<<endl;
        for(int j = 0; j < n-i-1; j++){
            if(arr[j] > arr[j+1]){
                cout<<"Index of elements being swapped are: "<<j<<" , "<<j+1<<endl;
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
                isSorted = 0;
            }
        }
        if(isSorted){  
            cout<<"No swaps at phase: "<<i+1<<endl;
        }
    }
    cout<<endl;
}

int main(){
    int arr[] = {11, 2, 6, 3, 67, 43, 9, 15};
    int size = sizeof(arr) / sizeof(int);

    cout<<"Before sorting array elements are: ";
    printArray(arr, size);
    // cout<<endl;
    bubbleSort(arr, size);
    cout<<"After sorting array elements are: ";
    printArray(arr, size);

    return 0;
}