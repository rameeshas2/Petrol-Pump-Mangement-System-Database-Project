#include <iostream>
using namespace std;

// Array Traversal
void arrayTraversal(int arr[], int n){ 
    for(int i = 0; i < n; i++){
        cout<<" "<<arr[i]<<" ";
    }
    cout<<endl;
}

// Array Insertion
int arrayInsertion(int arr[], int size, int index, int capacity, int element){
    if(size >= capacity){
        cout<<"Invalid size\n";
        return -1;
    }

    for(int i = size-1; i >= index; i--){
        arr[i+1] = arr[i];
    }
    arr[index] = element;
    return 1;
}

int main(){
    int arr[] = {10, 20, 30, 40, 50};
    int size = 5;

    cout<<"Array before Insertion: ";
    arrayTraversal(arr, size);

    int index, capacity = 10, element = 100;
    cout<<"Enter the index at which you want to insert the element: ";
    cin>>index;
        
    if (index < 0 || index > size) {
        cout << "Invalid index!" << endl;
        return -1;
    }

    arrayInsertion(arr, size, index, capacity, element);
    size += 1;

    cout<<"Array after Insertion: ";
    arrayTraversal(arr, size);
    return 0;
}

