#include <iostream>
using namespace std;

class stack{
    int size;
    int top;
    int * arr;

    public:
        stack(int s){
            size = s;
            arr = new int[s];
            top = -1;
        }

        ~stack(){
            delete[] arr;
        }

        int isEmpty(){
            return (top == -1) ? 1 : 0;
        }

        int isFull(){
            return (top == size-1) ? 1 : 0;
        }

        void push(int el){
            if(isFull()){
                cout<<"Sttack Overflow!!\n";
                return;
            }
            int i = top;
            while(i >= 0 && arr[i] > el){
                arr[i+1] = arr[i];
                i--;
            }
            arr[i+1] = el;
            top++;
        }

        int pop(){
            if(isEmpty()){
                cout<<"Stack Underflow!!\n";
                return -1;
            }
            int val = arr[top];
            top--;
            return val;
        }

        void display(){
            cout<<"Stack elements are: ";
            for(int i = 0; i <= top; i++){
                cout<<arr[i]<<" ";
            }
            cout<<endl;
        }
};

int main() {
    stack s(7);
    s.push(10);
    s.push(2);
    s.push(63);
    s.push(45);
    s.push(62);
    s.push(27);
    s.push(37);

    s.display();

    return 0;
}