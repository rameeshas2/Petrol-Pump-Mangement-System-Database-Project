#include <iostream>
using namespace std;

void display(int arr[], int n){
    cout<<"Array elements are: ";
    for(int i = 0; i < n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

int sentinalSearch(int arr[], int n, int el){
    int last = arr[n-1];
    arr[n-1] = el;

    int i = 0;
    while(arr[i] != el){
        i++;
    }

    arr[n-1] = last;

    if(i < n-1 || arr[i] == el){
        return i;
    }
    else{
        return -1;

    }
}

/*
Time Complexity:
    Best Case: O(1)
    Average Case: O(n)
    Worst Case: O(n)
Space Complexity: O(1) 
*/

int main() {
    int a[] = {56, 1, 97, 2, 99, 12, 65};
    int size = sizeof(a)/sizeof(int);
    display(a, size);
    
    int searchElement = 65; // Change this to search for a different element
    int result = sentinalSearch(a, size, searchElement);

    if (result != -1) {
        cout << "\nElement " << searchElement << " found at index: " << result << endl;
    } 
    else {
        cout << "\nElement " << searchElement << " not found in the array." << endl;
    }
    return 0;
}