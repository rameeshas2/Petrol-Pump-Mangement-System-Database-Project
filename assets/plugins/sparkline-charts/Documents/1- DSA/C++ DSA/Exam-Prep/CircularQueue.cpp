#include <iostream>
using namespace std;

class circularQueue{
    int size;
    int f, r;
    int * arr;

    public:
        circularQueue(int s){
            size = s;
            f = r = -1;
            arr = new int[s];
        }

        ~circularQueue(){
            delete []arr;
        }

        bool isEmpty(){
            return (f == -1) ? 1: 0;
        }

        bool isFull(){
            if(((r+1)%size) == f){
                return true;
            }
            return false;
        }

        void enqueue(int val){
            if(isFull()){
                cout<<"Queue Overflow!\n";
                return;
            }

            r = (r+1)%size;

            if(f == -1){
                f = 0;
            }

            arr[r] = val;
        }

        int dequeue(){
            if(isEmpty()){
                cout<<"Queue Underflow!!\n";
                return -1;
            }

            int val = arr[f];

            if(f == r){
                f = r = -1;
            }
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

int main() {
    circularQueue cq(5);
    cq.enqueue(45);
    cq.enqueue(74);
    cq.enqueue(4);
    cq.enqueue(76);
    cq.enqueue(10);
    cq.enqueue(20);

    cq.display();

    cout<<"Dequeued: "<<cq.dequeue()<<endl;
    cout<<"Dequeued: "<<cq.dequeue()<<endl;
    cout<<"Dequeued: "<<cq.dequeue()<<endl;

    cq.display();

    cq.enqueue(800);
    cq.enqueue(9000);

    cq.display();
    return 0;
}