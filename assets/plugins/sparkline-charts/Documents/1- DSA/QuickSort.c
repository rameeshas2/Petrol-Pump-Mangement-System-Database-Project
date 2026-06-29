#include <stdio.h>

void printArray(int arr[], int n){
    for(int i = 0; i < n; i++){
        printf("%d ",arr[i]);
    }printf("\n");
}

int partition(int arr[], int low, int high){
    int pivot = arr[low];
    int i = low+1;
    int j = high;
    int temp;

    do{
        while(arr[i] <= pivot){
            i++;
        }
        while(arr[j] > pivot){
            j--;
        }
        if(i < j){
            temp = arr[i]; // i and j exchange
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }while(i < j);

    temp = arr[low]; //pivot exchange with j
    arr[low] = arr[j];
    arr[j] = temp;

    return j;
}

void quickSort(int arr[], int low, int high){
    int partitionIndex;
    if(low < high){
        // printArray(arr, 6);
        partitionIndex = partition(arr, low , high);
        // printf("pi: %d\n", partitionIndex);
        printArray(arr, 6);
        quickSort(arr, low, partitionIndex-1);
        // printf("pi qs: %d\n", partitionIndex);
        quickSort(arr, partitionIndex+1, high);
        // printf("pi qs2: %d\n", partitionIndex);
    }
}

int main() {
    int arr[] = {12, 3, 69, 22, 10, 5};
    int n = sizeof(arr) /sizeof(int);

    printf("\nBefore Quick sort: ");
    printArray(arr, n);
    printf("\n");
    quickSort(arr, 0, n-1);
    printf("\nAfter Quick sort: ");
    printArray(arr, n);
    return 0;
}