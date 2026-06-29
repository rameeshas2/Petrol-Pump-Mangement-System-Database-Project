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
            arr[++top] = el;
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

        void peek(int pos){
            if(pos < 0 || pos > top){
                cout<<"Invalid!!\n";
                return;
            }
            int val = arr[pos];
            cout<<"Value at index "<<pos<<" is: "<<val<<endl;
        }

        void change(int val, int pos){
            if(pos < 0 || pos > top){
                cout<<"Invalid!!\n";
                return;
            }
            arr[pos] = val;
            cout<<"Changed value at index "<<pos<<" is: "<<val<<endl;
        }

        void emptySpaces(){
            int x = size-(top+1);
            cout<<"Empty Spaces: "<<x<<endl;
        }

        void count(){
            int x = top+1;
            cout<<"Count: "<<x<<endl;
        }

        void selectionSort(){
            int minIndex;
            for(int i = 0; i < top; i++){
                minIndex = i;
                for(int j = i+1; j <= top; j++){
                    if(arr[j] < arr[minIndex]){
                        minIndex = j;
                    }
                }
                int temp = arr[i];
                arr[i] = arr[minIndex];
                arr[minIndex] = temp;
            }
        }

        int binarySearch(int el){
            selectionSort();
            int low = 0;
            int high = top;
            while(low <= high){
                int mid = (low+high)/2;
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

        void duplicateCount(){
            selectionSort();
            int count = 1;
            for(int i = 0; i <= top; i++){
                int temp = arr[i];
                if(arr[i] == arr[i+1]){
                    count++;
                }
                else{
                    cout<<temp<<" : "<<count<<endl;
                    count = 1;
                }
            }
        }

        void reverse(){
            int *temp = new int[size];
            int index = 0;

            while(!isEmpty()){
                temp[index++] = pop();
            }

            for(int i = 0; i < index; i++){
                push(temp[i]);
            }

            delete [] temp;

            cout<<"\tReversed stack \n";
            display();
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
    s.push(1);
    s.push(2);
    s.push(3);
    s.push(4);
    s.push(2);
    s.push(2);
    s.push(7);

    s.display();

    cout<<"Popped: "<<s.pop()<<endl;
    cout<<"Popped: "<<s.pop()<<endl;

    s.display();

    s.peek(1);
    s.change(90, 0);
    s.display();

    s.count();
    s.emptySpaces();

    int bs = s.binarySearch(3);
    if(bs != -1){
        cout<<"Element '3' was found at index: "<<bs<<endl;
    }
    else{
        cout<<"Element was not found"<<endl;
    }
    s.display();
    s.reverse();
    cout<<endl;
    s.duplicateCount();
    return 0;
}