#include <iostream>
using namespace std;

class queue{
    int size;
    int * arr;
    int f;
    int r;

    public:
        queue(int s){
            size = s;
            f = r = -1;
            arr = new int[s];
        }

        ~queue(){
            delete [] arr;
        }

        bool isEmpty(){
            if(r == -1){
                return true;
            }
            return false;
        }

        int isFull(){
            return (r == size-1) ? 1 : 0;
        }

        void enqueueRear(int val){
            if(isFull()){
                cout<<"Queue Overflow!\n";
                return;
            }

            
            if(f == -1){
                f = 0;
            }
            r = (r+1)%size;

            arr[r] = val;
        }

        void enqueueFront(int val){
            if(isFull()){
                cout<<"Queue Overflow!\n";
                return;
            }

            
            if(f == -1){
                f = 0;
            }
            f = (f-1+size)%size;

            arr[f] = val;
        }

        int dequeueFront(){
            if(isEmpty()){
                cout<<"Queue Underflow!!\n";
                return -1;
            }

            int val = arr[f];

            if(f == r){
                f = r= -1;
            }

            f = (f+1)%size;
            return val;
        }

        int dequeueRear(){
            if(isEmpty()){
                cout<<"Queue Underflow!!\n";
                return -1;
            }

            int val = arr[r];

            if(f == r){
                f = r= -1;
            }

            r = (r-1+size)%size;
            return val;
        }

        void display() {
            if (isEmpty()) {
                cout << "Queue is empty.\n";
                return;
            }

            cout << "Queue elements are: ";
            int i = f;
            while (true) {
                cout << arr[i] << " ";  // Print the current element
                if (i == r) break;  // Stop when we reach the rear
                i = (i + 1) % size;  // Circular increment
            }
            cout << endl;
        }
};

int main() {
    queue q(6);
    q.enqueueFront(1);
    q.enqueueFront(2);
    q.enqueueRear(200);
    q.enqueueRear(500);
    q.enqueueFront(4);
    q.enqueueRear(600);

    cout<<endl;
    q.display();

    q.dequeueFront();
    q.display();
    q.dequeueRear();
    q.display();

    return 0;
}