#include <stdio.h>

void printArray(int arr[], int n){
    for(int i = 0; i < n; i++){
        printf("%d ",arr[i]);
    }printf("\n");
}

void merge(int A[], int low, int mid, int high){
    int i, j, k;
    i = low;
    j = mid+1;
    k = low;
    int B[100];

    while(i <= mid && j <= high){
        if(A[i] < A[j]){
            B[k] = A[i];
            i++;
            k++;
        }
        else{
            B[k] = A[j];
            k++;
            j++;
        }
    }

    while(i <= mid){
        B[k] = A[i];
        i++;
        k++;
    }

    while(j <= high){
        B[k] = A[j];
        j++;
        k++;
    }

    for(int i = low; i <= high; i++){
        A[i] = B[i];
    }
}

void mergeSort(int X[], int low, int high){
    int mid;
    if(low < high){
        mid = (low + high)/2;
        mergeSort(X, low, mid);
        mergeSort(X, mid+1, high);
        merge(X, low, mid, high);
    }
}

int main() {
    int arr[] = {2, 5, 11, 65, 37, 23, 10};
    int n = sizeof(arr) / sizeof(int);

    printArray(arr, n);
    mergeSort(arr, 0, n-1);
    printArray(arr, n);

    return 0;
}