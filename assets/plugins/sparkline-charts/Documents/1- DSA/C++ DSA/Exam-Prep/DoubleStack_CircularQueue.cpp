#include <iostream>
using namespace std;

class doubleStack{
    int size;
    int top1;
    int top2;
    int* arr;

    public:
        doubleStack(int tsize){
            size = tsize;
            top1 = -1;
            top2 = size;
            arr = new int[tsize];
        }

        ~doubleStack(){
            delete []arr;
        }

        int isEmpty1(){
            if(top1 == -1){
                return 1;
            }
            return 0;
        }

        bool isEmpty2(){
            if(top2 == size){
                return true;
            }
            return false;
        }

        int isFull(){
            if(top1 == top2-1){
                return 1;
            }
            return 0;
        }

        void push1(int val1){
            if(isFull()){
                cout<<"Stack Overflow!\n";
                return;
            }
            else{
                arr[++top1] = val1;
            }
        }

        void push2(int val2){
            if(isFull()){
                cout<<"Stack Overflow!\n";
                return;
            }
            else{
                arr[--top2] = val2;
            }
        }

        int pop1(){
            if(isEmpty1()){
                cout<<"Stack Underflow!!\n";
                return -1;
            }
            int val = arr[top1--];
            return val;
        }

        int pop2(){
            if(isEmpty2()){
                cout<<"Stack Underflow!!\n";
                return -1;
            }
            int val = arr[top2++];
            return val;
        }

        void display(){
            cout<<"Stack elements are: ";
            for(int i = top1; i >= 0; i--){
                cout<<arr[i]<<" ";
            }
            for(int i = top1+1; i < top2; i++){
                cout<<" 0 ";
            }
            for(int i = top2; i < size; i++){
                cout<<arr[i]<<" ";
            }
            cout<<endl;
        }
};

class circularQueue{
    int size;
    int f;
    int r;
    int * arr;

    public: 
        circularQueue(int tsize){
            size = tsize;
            f = r = -1;
            arr = new int[tsize];
        }

        ~circularQueue(){
            delete []arr;
        }

        int isEmpty(){
            if(r == -1){
                return 1;
            }
            return 0;
        }

        int isFull(){
            if(((r+1)%size) == f){
                return 1;
            }
            return 0;
        }

        void enqueue(int val){
            if(isFull()){
                cout<<"Queue is Full!!\n";
                return;
            }
            if(f == -1){
                f = 0;
            }
            r = (r+1)%size;
            arr[r] = val;
        }

        int dequeue(){
            if(isEmpty()){
                cout<<"Queue is Empty!!\n";
                return -1;
            }
            if(f == r){
                f = r = -1; 
            }
            int val = arr[f];
            f = (f+1)%size;
            return val;
        }

        void display(){
            cout<<"Queue elements are: ";
            int i = f;
            while(i != r){
                cout<<arr[i]<<" ";
                i = (i+1)%size;
            }
            cout<<arr[r]<<" ";
            cout<<endl;
        }
};

class search{
    int * arr;
    int size;

    public:
        search(int tsize){
            size = tsize;
            arr = new int[tsize];
        }

        ~search(){
            delete []arr;
        }

        void linearSearch(int n, int arr1[], int el){
            bool found = false;
            for(int i = 0; i < n; i++){
                if(arr1[i] == el){
                    cout<<"Element "<<el<<" found at index "<<i<<endl;
                    found = true;
                    break;
                }
            }

            if(!found){
                cout<<"Element not found!!\n";
            }
        }

        int binarySearch(int size, int *arr, int el){
            int low = 0;
            int mid;
            int high = size-1;

            while(low < high){
                mid = (low+high)/2;

                if(arr[mid] == el){
                    return mid;
                }
                if(arr[mid] < el){
                    low = mid+1;
                }
                if(arr[mid] > el){
                    high = mid-1;
                }
            }
            return -1;
        }

        int sentinalSearch(int size, int arr2[], int el){
            int last = arr2[size-1];
            arr[size-1] = el;

            int i = 0;
            while(arr2[i] != el){
                i++;
            }

            arr2[size-1] = last;

            if(i < size-1 || arr2[size-1] == el){
                return i;
            }
            return -1;
        }
};

class sorting{
    public: 
        void bubbleSort(int size, int arr[]){
            bool sorted = false;
            for(int i = 0; i < size-1; i++){
                sorted = true;
                for(int j = 0; j < i-size-1; j++){
                    if(arr[j] > arr[j+1]){
                        int temp = arr[j];
                        arr[j] = arr[j+1];
                        arr[j+1] = temp;
                        sorted = false;
                    }
                }
            }
            if(sorted){
                return;
            }
        }

        void insertionSort(int arr[], int n){
            int key, j;
            for(int i = 1; i < n; i++){
                key = arr[i];
                j = i-1;
                while(j >= 0 && arr[j] > key){
                    arr[j+1] = arr[j];
                    j--;
                }
                arr[j+1] = key;
            }
        }

        void shellSort(int arr[], int n){
            int key, j;
            for(int gap = (n/2); gap > 0; gap /= 2){
                for(int j = gap+1; j < n; j++){
                    key = arr[j];
                    j = j-gap;
                    while(j >= 0 && arr[j] > key){
                        arr[j+gap] = arr[j];
                        j = j-gap;
                    }
                    arr[j+gap] = key;
                }
            }
        }

        void selectionSort(int arr[], int n){
            int minIndex;
            for(int i = 0; i< n-1; i++){
                minIndex = i;
                for(int j = i+1; j < n; j++){
                    if(arr[j] < arr[i]){
                        minIndex = j;
                    }
                }
                int temp = arr[i];
                arr[i] = arr[minIndex];
                arr[minIndex] = temp;
            }
        }

        void countSort(int * arr, int n){
            int max = arr[0];
            for(int i = 0; i < n; i++){
                if(arr[i] > max){
                    max = arr[i];
                }
            }

            int *count = new int[max+1];

            for(int i = 0; i <= max; i++){
                count[i] = 0;
            }

            for(int i = 0; i < n; i++){
                count[arr[i]]++;
            }

            int i = 0; //count arr
            int j = 0; //given arr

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

        void merge(int arr[], int low, int mid, int high){
            int i = low;
            int j = mid+1;
            int k = low;
            int arr2[100];

            while(i <= mid && j < high){
                if(arr[i] < arr[j]){
                    arr2[k] = arr[i];
                    i++;
                    k++;
                }
                else{
                    arr2[k] = arr[j];
                    j++;
                    k++;
                }
            }

            while(i <= mid){
                arr2[k] = arr[i];
                i++;
                k++;
            }

            while(j < high){
                arr2[k] = arr[j];
                j++;
                k++;
            }

            for(int i = low; i <= high; i++){
                arr[i] = arr2[i];
            }
        }

        void mergeSort(int arr[], int low, int high){
            if(low < high){
                int mid = (low+high)/2;
                mergeSort(arr, low, mid);
                mergeSort(arr, mid+1, high);
                merge(arr, low, mid, high);
            }
        }

        int partition(int arr[], int low, int high){
            int pivot = arr[low];
            int i = low+1;
            int j = high;

            do{
                while(arr[i] <= pivot){
                    i++;
                }
                while(arr[j] > pivot){
                    j--;
                }
                if(i < j){
                    int temp = arr[i];
                    arr[i] = arr[j];
                    arr[j] = temp;
                }

                int temp = arr[low];
                arr[low] = arr[j];
                arr[j] = temp;
            }while(i < j);

            return j;
        }

        void quickSort(int arr[], int low, int high){
            if(low < high){
                int partitionIndex = partition(arr, low, high);
                quickSort(arr, low, partitionIndex);
                quickSort(arr, partitionIndex+1, high);
            }
        }
};

int main() {
    doubleStack ds(5);
    circularQueue cq(5);

    int choice, value, subChoice, n;

    do {
        cout << "\n1. Stack Operations"
             << "\n2. Queue Operations"
             << "\n3. Exit"
             << "\nEnter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "\n1. Push1 to Stack Left"
                     << "\n2. Push2 to Stack Right"
                     << "\n3. Pop1 from Stack Left"
                     << "\n4. Pop2 from Stack Right"
                     << "\n5. Display Stack"
                     << "\nEnter choice: ";
                cin >> subChoice;

                switch (subChoice) {
                    case 1:
                        cout << "Enter the number of values to push to Stack 1: ";
                        cin >> n;
                        for (int i = 0; i < n; i++) {
                            cout << "Enter value " << i + 1 << ": ";
                            cin >> value;
                            ds.push1(value);
                        }
                        break;

                    case 2:
                        cout << "Enter the number of values to push to Stack 2: ";
                        cin >> n;
                        for (int i = 0; i < n; i++) {
                            cout << "Enter value " << i + 1 << ": ";
                            cin >> value;
                            ds.push2(value);
                        }
                        break;

                    case 3:
                        cout << "Enter the number of values to pop from Stack 1: ";
                        cin >> n;
                        for (int i = 0; i < n; i++) {
                            cout << "Popped: " << ds.pop1() << endl;
                        }
                        break;

                    case 4:
                        cout << "Enter the number of values to pop from Stack 2: ";
                        cin >> n;
                        for (int i = 0; i < n; i++) {
                            cout << "Popped: " << ds.pop2() << endl;
                        }
                        break;

                    case 5:
                        ds.display();
                        break;

                    default:
                        cout << "Invalid choice!\n";
                }
                break;

            case 2:
                cout << "\n1. Enqueue"
                     << "\n2. Dequeue"
                     << "\n3. Display Queue"
                     << "\nEnter choice: ";
                cin >> subChoice;

                switch (subChoice) {
                    case 1:
                        cout << "Enter the number of values to enqueue: ";
                        cin >> n;
                        for (int i = 0; i < n; i++) {
                            cout << "Enter value " << i + 1 << ": ";
                            cin >> value;
                            cq.enqueue(value);
                        }
                        break;

                    case 2:
                        cout << "Enter the number of values to dequeue: ";
                        cin >> n;
                        for (int i = 0; i < n; i++) {
                            cout << "Dequeued: " << cq.dequeue() << endl;
                        }
                        break;

                    case 3:
                        cq.display();
                        break;

                    default:
                        cout << "Invalid choice!\n";
                }
                break;

            case 3:
                cout << "Exiting...\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }
    } while (choice != 3);

    return 0;
}