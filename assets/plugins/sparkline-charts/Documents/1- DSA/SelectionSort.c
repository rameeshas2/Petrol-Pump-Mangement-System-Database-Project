#include <stdio.h>
#include <stdbool.h> // For using bool, true, false

void printArray(int *arr, int n){
    for(int  i = 0 ; i < n; i++){
        printf("%d ",arr[i]);
    }printf("\n");
}

void selectionSort(int arr[], int n){ //SC = O(1)
    int minInd;
    for(int i = 0; i < n-1; i++){
        minInd = i;
        for(int  j = i+1; j < n; j++){
            if(arr[j] < arr[minInd]){
                minInd = j;
            }
        }
        int temp = arr[i];
        arr[i] = arr[minInd];
        arr[minInd] = temp;
    }
}

int main() {
    int arr[] = {12, 54, 32, 22, 98, 10, 23, 43, 12, 44}; //O(n^2)
    // int arr[] = {1, 2, 3, 4, 5}; 
    int n = sizeof(arr) / sizeof(int);
    printArray(arr, n);
    selectionSort(arr, n);
    printArray(arr, n);
    return 0;
}