#include <iostream>
using namespace std;

void display(int arr[], int n){
    cout<<"Array elements are: ";
    for(int i = 0; i < n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

void linearSearch(int arr[], int n, int el){
    bool found = false;
    for(int i = 0; i < n; i++){
        if(arr[i] == el){
            cout<<"Element "<<el<<" was found at index: "<<i<<endl;
            found = true;
            break;
        }
    }

    if(!found){
        cout<<"Element was not found!!\n";
        return;
    }
}

/*
TC:
    best case: O(1)
    avg case: O(n)
    worst case: O(n)
SC: 
    O(1)
*/

int main() {
    int a[] = {56, 1, 97, 2, 99, 12, 65};
    int size = sizeof(a)/sizeof(int);
    display(a, size);
    linearSearch(a, size, 2);
    display(a, size);
    return 0;
}