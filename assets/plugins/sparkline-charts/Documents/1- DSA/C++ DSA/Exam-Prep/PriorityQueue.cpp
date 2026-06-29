#include <iostream>
using namespace std;

class priorityQueue{
    int size;
    int f, r;
    int * arr;

    public:
        priorityQueue(int s){
            size = s;
            f = r = -1;
            arr = new int[s];
        }

        ~priorityQueue(){
            delete []arr;
        }

        bool isEmpty(){
            return (f == -1) ? 1: 0;
        }

        bool isFull(){
            return (r == size-1) ? 1: 0;
        }

        void enqueue(int val){
            if(isFull()){
                cout<<"Queue Overflow!\n";
                return;
            }

            if(f == -1){
                f = 0;
            }

            int j;
            for(j = r; j >= 0 && arr[j] < val; j--){
                arr[j+1] = arr[j];
            }
            arr[j+1] = val;
            r++;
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
            f++;
            return val;
        }

        void display(){
            cout<<"Queue elements are: ";
            for(int i = f; i <= r; i++){
                cout<<arr[i]<<" ";
            }
            cout<<endl;
        }
};

int main() {
    priorityQueue pq(5);
    pq.enqueue(45);
    pq.enqueue(745);
    pq.enqueue(4);
    pq.enqueue(76);
    pq.enqueue(10);

    pq.display();

    pq.dequeue();
    pq.display();
    return 0;
}