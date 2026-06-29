#include <iostream>
using namespace std;

class queue{
public:
    int size;
    int f;
    int r;
    int * arr;

    // Constructor to initialize the queue
    queue(int s) {
        size = s;
        f = r = -1;
        arr = new int[size];
    }

    // Destructor to free the allocated memory
    ~queue() {
        delete[] arr;
        cout << "Queue memory has been freed!" << endl;
    }

    int isEmpty(){
        if(r == f){
            return 1;
        }
        return 0;
    }

    int isFull(){
        return (r == size-1) ? 1 : 0;
    }

    void enqueue(int x){
        if(isFull()){
            cout<<"Queue is Full!\n";
        }
        else{
            r++;
            arr[r] = x;
        }
    }

    int dequeue(){
        int a = -1;
        if(isEmpty()){
            cout<<"Queue is Empty!\n";
            return -1;
        }
        f++;
        a = arr[f];
        return a; 
    }

    int firstVal(){
        return arr[f + 1];
    }

    int lastVal(){
        return arr[r];
    }

    int peek(int i){
        int arrInd = f + i;
        if(arrInd > r || arrInd <= f){
            cout<<"Invalid position!!\n";
            return -1;
        }
        return arr[arrInd];
    }

    void printQueue(){
        if(isEmpty())
        cout<<"Queue Empty\n";
        else
        cout<<"Queue elements are: "<<endl;
        for (int i = f+1 ; i <= r; i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
};

int main() {
    int size;
    cout<<"Enter the size of a queue: ";
    cin>>size;
    queue q(size);
    q.f = q.r = -1;
    q.arr = new int[q.size];

    int input, val;

while(true){
    cout<<"\t1.Enqueue\n\t2.Dequeue\n\t3.Peek\n\t4.First Value of Queue\n\t5.Last Value of Queue\n\t6.Print Queue\n\t7.Check if Empty\n\t8.Check if Full\n\t9.Exit\n";
    cout<<"Choose from the above options: "<<endl;
    cin>>input;

    switch(input){
        case 1:
            int n;
            cout<<"How many elements do you want to enqueue?: ";
            cin>>n;

            for(int i = 0; i < n ; i++){
                if(q.isFull()){
                    cout<<"Queue is full. No more elements\n";
                    break;
                }
                cout<<"Enter value to enqueue: ";
                cin>>val;
                q.enqueue(val);
            }
        break;

        case 2:
            val = q.dequeue();
            if(val != -1){
                cout<<"Dequeued: "<<val<<endl;
            }
        break;

        case 3:
            for(int i = 1; i <= (q.r - q.f) ; i++){
                cout<<"The value at position "<<i<<" is: "<<q.peek(i)<<endl;
            }
        break;

        case 4:
            cout<<"First value of the queue is: "<<q.firstVal()<<endl;
        break;

        case 5:
            cout<<"Last value of the queue is: "<<q.lastVal()<<endl;
        break;

        case 6:
            q.printQueue();
        break;

        case 7:
            if(q.isEmpty()){
                cout<<"Queue is Empty!!\n";
            }
            else{
                cout<<"Queue is not Empty!!\n";
            }
        break;

        case 8:
            if(q.isFull()){
                cout<<"Queue is Full!!\n";
            }
            else{
                cout<<"Queue is not Full!!\n";
            }
        break;

        case 9:    
            cout<<"Exiting!\n";
            // delete[] q.arr;
            return 0;

        default:
        cout<<"Invalid INPUTTT!!!!!\n";
        break;
    }
}
}