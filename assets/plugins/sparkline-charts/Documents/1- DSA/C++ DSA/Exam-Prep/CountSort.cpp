#include <iostream>
using namespace std;

void display(int arr[], int n){
    cout<<"Array elements are: ";
    for(int i = 0; i < n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

void countSort(int arr[], int n){
    int max = arr[0];
    for(int i = 0; i < n; i++){
        if(max < arr[i]){
            max = arr[i];
        }
    }

    int * count = new int[max+1];
    for(int i = 0; i <= max; i++){
        count[i] = 0;
    }

    for(int i = 0; i < n; i++){
        count[arr[i]]++;
    }

    int i = 0; //count arr
    int j = 0; // given arr
    while(i <= max){
        if(count[i] > 0){
            arr[j] = i;
            count[i]--;
            j++;
        }
        else{
            i++;
        }
    }
}

/*
TC:
    best case: O(n + k)
    avg case: O(n + k)
    worst case: O(n + k)
SC: 
    O(k)
*/

int main() {
    int a[] = {56, 1, 97, 2, 99, 12, 65};
    int size = sizeof(a)/sizeof(int);
    display(a, size);
    countSort(a, size);
    display(a, size);
    return 0;
}