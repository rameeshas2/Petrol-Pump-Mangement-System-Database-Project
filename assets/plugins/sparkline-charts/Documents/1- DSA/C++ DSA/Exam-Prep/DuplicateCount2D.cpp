#include <iostream>
using namespace std;

class stack{
    int size;
    int top;
    int ** arr;

    public:
        stack(int s){
            size = s;
            top = -1;
            arr = new int*[s];
            for(int i = 0; i < size; i++){
                arr[i] = new int[2];
            }
        }

        ~stack(){
            for(int i = 0; i < size; i++){
                delete[] arr[i];
            }
            delete[] arr;
        }

        int isEmpty(){
            return (top == -1) ? 1 : 0;
        }

        int isFull(){
            return (top == size-1) ? 1 : 0;
        }

        void push(int el){
            for(int i = 0; i <= top; i++){
                if(arr[i][0] == el){
                    arr[i][1]++;
                    return;
                }
            }

            if(isFull()){
                cout<<"Sttack Overflow!!\n";
                return;
            }
            else{
                arr[++top][0] = el;
                arr[top][1] = 1;
            }
        }

        void pop(){
            if(isEmpty()){
                cout<<"Stack Underflow!!\n";
                return;
            }
            else{
                if(arr[top][1] > 1){
                    arr[top][1]--;
                }
            top--;
            }
        }

        void display(){
            cout<<"Stack elements\n";
            cout<<"Stack Values  :  Stack Count \n";
            for(int i = 0; i <= top; i++){
                cout<<arr[i][0]<<" : "<<arr[i][1]<<endl;
            }
            // cout<<"\nStack Count: ";
            // for(int i = 0; i <= top; i++){
            //     cout<<arr[i][1]<<" ";
            // }
            cout<<endl;
        }
};

int main() {
    stack s(7);
    s.push(10);
    s.push(10);
    s.push(10);
    s.push(3);
    s.push(2);
    s.push(2);

    s.display();

    return 0;
}