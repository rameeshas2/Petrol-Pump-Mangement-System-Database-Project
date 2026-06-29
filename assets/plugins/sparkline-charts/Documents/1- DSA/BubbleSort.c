#include <stdio.h>
#include <stdbool.h> // For using bool, true, false

void printArray(int *arr, int n){
    for(int  i = 0 ; i < n; i++){
        printf("%d ",arr[i]);
    }printf("\n");
}

void bubbleSort(int arr[], int n){
    for(int i = 0; i < n-1; i++){ //For n passes
        printf("Working on pass: %d\n", i+1);
        for(int j = 0; j < n-1-i; j++){ // For n comparisons
            if(arr[j] > arr[j+1]){
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
}

void bubbleSortAdaptive(int arr[], int n){ //SC = O(1)
    bool isSorted = false;
    for(int i = 0; i < n-1; i++){ //For n passes
    isSorted = true;
        printf("Working on pass: %d\n", i+1);
        for(int j = 0; j < n-1-i; j++){ // For n comparisons
            if(arr[j] > arr[j+1]){
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
                isSorted = false;
            }
        }
        if(isSorted){
            return;
        }
    }
}

int main() {
    int arr[] = {12, 54, 32, 22, 98, 10, 23, 43, 12, 44}; //O(n^2)
    // int arr[] = {1, 2, 3, 4, 5}; //O(n)
    int n = sizeof(arr) / sizeof(int);
    printArray(arr, n);
    bubbleSort(arr, n);
    printArray(arr, n);
    printf("\nADAPTIVE\n");
    bubbleSortAdaptive(arr, n);
    printArray(arr, n);
    return 0;
}