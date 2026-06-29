#include <iostream>
using namespace std;

class stack{
    public: 
        int size;
        int top;
        int * arr;

    stack(int size){
        this->size = size;
        this->top = -1;
        this->arr = new int[size];
        cout<<"\nConstructor\n";
    }

    ~stack(){
        cout<<"\nDestructor\n";
        delete [] arr;
    }

    int isEmpty(){
        if(top == -1){
            return 1;
        }
        return 0;
    }    

    int isFull(){
        if(top == size-1){
            return 1;
        }
        return 0;
    }    

    void push(int val){
        if(isFull()){
            cout<<"Stack Overflow!! Cannot add "<<val<<" to the stack\n";
        }
        else{
            arr[top++];
            arr[top] = val;
        }
    }

    int pop();
    int peekachuuu(int i);

    int stackTop(){
        return arr[top];
    }

    int stackBottom(){
        return arr[0];
    }

    void count(){
        int total = top+1;
        cout<<"Total number of elements in stack are: "<<total<<endl;
    }
};

int stack::pop(){
        if(isEmpty()){
            cout<<"Stack Underflow!! Cannot remove element to the stack\n";
            return -1;
        }
        else{
            int val = arr[top];
            arr[top--];
            return val;
        }
}

int stack ::peekachuuu(int i){
        int arrInd = top -i +1;
        if(arrInd < 0){
            cout<<"Invalid position for stack!!\n";
            return -1;
        }
        return arr[arrInd];
}

int main() {
    stack * s = new stack(10);
    // s->size = 10;
    s->top = -1;
    s->arr = new int[s->size];

    cout << "Before Pushing, Full: " << s->isFull() << endl; //initially 0
    cout << "Before Pushing, Empty: " << s->isEmpty() << endl << endl; //initially 1

    s->push(1);
    s->push(2);
    s->push(3);
    s->push(4);
    s->push(5);
    s->push(6); // S O
    s->push(7);
    s->push(8);
    s->push(9);
    s->push(10);

    cout << "\nAfter Pushing, Full: " << s->isFull() << endl; //initially 0
    cout << "After Pushing, Empty: " << s->isEmpty() << endl << endl; //initially 1

    cout<<"Popped "<<s->pop()<<" from the stack"<<endl;
    cout<<"Popped "<<s->pop()<<" from the stack"<<endl;
    cout<<"Popped "<<s->pop()<<" from the stack\n"<<endl;

    for(int i = 1; i <= s->top+1; i++){
        cout<<"The value at position "<<i<<" is "<<s->peekachuuu(i)<<endl;
    }

    cout<<"\nTopmost value: "<<s->stackTop()<<endl;
    cout<<"Bottommost value: "<<s->stackBottom()<<endl;

    s->count();

    return 0;
}