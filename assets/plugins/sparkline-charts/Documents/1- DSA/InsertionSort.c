#include <stdio.h>
#include <stdbool.h> // For using bool, true, false

void printArray(int *arr, int n){
    for(int  i = 0 ; i < n; i++){
        printf("%d ",arr[i]);
    }printf("\n");
}

void insertionSort(int arr[], int n){ //SC = O(1)
    int key, j;
    for(int i = 0; i < n-1; i++){
        key = arr[i];
        j = i-1;
        while(j>=0 && arr[j] > key){
            printf("Working on pass: %d\n", i+1);
            arr[j+1] = arr[j];
            j--;
        }
        arr[j+1] = key;
    }
}

int main() {
    // int arr[] = {12, 54, 32, 22, 98, 10, 23, 43, 12, 44}; //O(n^2)
    int arr[] = {1, 2, 3, 4, 5}; // O(n)
    int n = sizeof(arr) / sizeof(int);
    printArray(arr, n);
    insertionSort(arr, n);
    printArray(arr, n);
    return 0;
}