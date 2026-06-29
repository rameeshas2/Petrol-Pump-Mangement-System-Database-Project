#include <iostream>
using namespace std;

class stack{
    int size;
    int top1;
    int top2;
    int * arr;

    public:
        stack(int s){
            size = s;
            arr = new int[s];
            top1 = -1;
            top2 = size;
        }

        ~stack(){
            delete[] arr;
        }

        int isEmpty1(){
            return (top1 == -1) ? 1 : 0;
        }

        int isEmpty2(){
            return (top2 == size) ? 1 : 0;
        }

        int isFull(){
            return (top1 == top2-1) ? 1 : 0;
        }

        void push1(int el){
            if(isFull()){
                cout<<"Sttack Overflow!!\n";
                return;
            }
            arr[++top1] = el;
        }

        void push2(int el){
            if(isFull()){
                cout<<"Sttack Overflow!!\n";
                return;
            }
            arr[--top2] = el;
        }

        int pop1(){
            if(isEmpty1()){
                cout<<"Stack Underflow!!\n";
                return -1;
            }
            int val = arr[top1];
            top1--;
            return val;
        }

        int pop2(){
            if(isEmpty2()){
                cout<<"Stack Underflow!!\n";
                return -1;
            }
            int val = arr[top2];
            top2++;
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

int main() {
    stack s(7);
    s.push1(10);
    s.push1(20);
    s.push1(60);
    s.push2(450);
    s.push2(620);
    s.push2(270);
    s.push1(37);

    s.display();

    s.pop1();
    s.pop1();
    s.pop2();
    
    s.display();

    return 0;
}