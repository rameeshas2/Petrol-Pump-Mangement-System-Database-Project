#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

void printArray(int arr[], int n){
    for(int i = 0; i < n; i++){
        printf("%d ",arr[i]);
    }printf("\n");
}

int maximum(int arr[], int n){
    int max = INT_MIN;
    for(int i = 0; i < n; i++){
        if(max < arr[i]){
            max = arr[i];
        }
    }
    return max;
}

void countSort(int A[], int n){
    int i, j;
    // Find maximum
    int max = maximum(A, n);

    // Create count array
    int * count = (int *) malloc((max+1)*sizeof(int));

    // Initialize array element to 0
    for(i = 0; i <= max ; i++){
        count[i] = 0;
    }

    // Increment corresponding index in count array
    for(i = 0; i < n ; i++){
        count[A[i]]++; // 2 element 2 index pe (1)
    }

    i = 0; //counter for count array
    j = 0; //counter for given array
    while(i <= max){
        if(count[i] > 0){
            A[j] = i; // index k braber
            count[i]--;
            j++; // counter move to next index
        }
        else{ 
            i++;
        }
    }
}

int main() {
    int arr[] = {2, 5, 11, 65, 37, 23, 10};
    int n = sizeof(arr) / sizeof(int);

    printArray(arr, n);
    countSort(arr, n);
    printArray(arr, n);

    return 0;
}