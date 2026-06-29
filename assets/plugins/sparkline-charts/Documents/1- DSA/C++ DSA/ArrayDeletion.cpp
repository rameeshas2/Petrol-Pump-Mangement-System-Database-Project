#include <iostream>
using namespace std;

// Array Traversal
void arrayTraversal(int arr[], int n){ 
    for(int i = 0; i < n; i++){
        cout<<" "<<arr[i]<<" ";
    }
    cout<<endl;
}

// Array Deletion
void arrayDeletion(int arr[], int size, int index){
    for(int i = index; i < size-1; i++){
        arr[i] = arr[i+1];
    }
}

int main(){
    int size;
    cout<<"Enter the size of Array: ";
    cin>>size;

    int arr[size];
    cout<<"Enter elements of Array: ";
    for(int i = 0; i < size; i++){
        cin>>arr[i];
    }

    cout<<"Array before Deletion: ";
    arrayTraversal(arr, size);

    int index;
    cout<<"Enter the index at which you want to delete element: ";
    cin>>index;
        
    if (index < 0 || index >= size) {
        cout << "Invalid index!" << endl;
        return -1;
    }

    arrayDeletion(arr, size, index);
    size -= 1;

    cout<<"Array after Deletion: ";
    arrayTraversal(arr, size);
    return 0;
}