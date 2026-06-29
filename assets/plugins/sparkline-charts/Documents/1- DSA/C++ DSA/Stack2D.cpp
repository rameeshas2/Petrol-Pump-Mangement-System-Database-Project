#include <iostream>
using namespace std;

class Stack {
    int **arr; 
    int top;
    int size;

public:
    Stack(int tsize){
        size = tsize;
        top = -1;
        arr = new int*[size];
        for(int i = 0; i < size; i++){
            arr[i] = new int[2]; 
        }
    }

    ~Stack(){
        for(int i = 0; i < size; i++){
            delete[] arr[i];
        }
        delete[] arr;
    }

    bool isFull(){
        return top == size - 1;
    }

    bool isEmpty(){
        return top == -1;
    }

    void push(int val){
        // Check if value already exists in stack
        for(int i = 0; i <= top; i++){
            if(arr[i][0] == val){
                arr[i][1]++; // Increase count if value exists
                return;
            }
        }

        if(isFull()){
            cout << "Stack Overflow\n";
        } 
        else{
            arr[++top][0] = val;
            arr[top][1] = 1;
        }
    }

    void pop(){
        if(isEmpty()){
            cout << "Stack Underflow!\n";
        } 
        else{
            if(arr[top][1] > 1){
                arr[top][1]--; // Decrease count if more than 1
            } 
            else{
                top--; // Remove element if count is 1
            }
        }
    }

    void display() {
        if (isEmpty()) {
            cout << "Stack is empty.\n";
            return;
        }
        cout<<"\t STACK ELEMENTS ARE\n";

        cout<<"Stack Values: ";
        for(int i = 0; i <= top; i++){
            cout<<arr[i][0]<<" ";
        }

        cout<<endl<<"Stack Count: ";
        for(int i = 0; i <= top; i++){
            cout<<arr[i][1]<<" ";
        }
        cout << endl;
    }
};

int main() {
    int size;
    cout<<"Enter the size of stack: ";
    cin>>size;
    Stack s(size);

    int total_el;
    cout<<"Enter the number of elements to push in stack: ";
    cin>>total_el;

    int el;
    cout<<"Enter elements to push: ";
    for(int i = 0; i < total_el; i++){
        cin>>el;
        s.push(el);
    }
    cout<<endl;

    s.display();

    s.pop();
    s.display();

    return 0;
}
