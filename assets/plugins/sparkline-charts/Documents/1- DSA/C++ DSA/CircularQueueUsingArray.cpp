#include <iostream>
using namespace std;

class circularQueue{
    public:
        int size;
        int f;
        int r;
        int * arr;

        circularQueue(int s){
            size = s;
            f = r = 0;
            arr = new int[size];
        }

        ~circularQueue(){
            delete [] arr;
        }

        int isEmpty(){
            if(r == f){
                return 1;
            }
            else{
                return 0;
            }
        }

        int isFull(){
            if(((r+1)%size) == f){
                return 1;
            }
            return 0;
        }

        void enqueue(int val){
            if(isFull()){
                cout<<"Circular Queue is Full\n";
            }
            else{
                r = (r+1)%size;
                arr[r] = val;
            }
        }

        int dequeue(){
            int x = -1;
            if(isEmpty()){
                cout<<"Circular Queue is Empty\n";
                return -1;
            }
            else{
                f = (f+1)%size;
                x = arr[f];
                return x;
            }
        }

        int queueTop(){
            return arr[(f+1)%size];
        }

        int queueBottom(){
            return arr[r];
        }

        int peek(int i){
            int arriInd = (f + i)%size;
            if(arriInd >= f || arriInd <= r){
                return arr[arriInd];
            }    
            else{
                cout<<"Invalid position!!!\n";
                return -1;
            }
        }

        void printQueue(){
            if(isEmpty()){
                cout<<"Queue Empty!!\n";
            }
            else{
                for (int i = ((f+1)%size); i != ((r+1)%size); i = ((i+1)%size)){
                    cout<<arr[i]<<" ";
                }
                cout<<endl;
            }
        }
};

int main() {
    int size;
    cout << "Enter the size of a queue: ";
    cin >> size;

    circularQueue q(size);

    int input, val;

    while (true) {
        cout << "\t1.Enqueue\n\t2.Dequeue\n\t3.Peek\n\t4.First Value of Queue\n\t5.Last Value of Queue\n\t6.Print Queue\n\t7.Check if Empty\n\t8.Check if Full\n\t9.Exit\n";
        cout << "Choose from the above options: ";
        cin >> input;

        switch (input) {
            case 1: {
                int n;
                cout << "How many elements do you want to enqueue?: ";
                cin >> n;

                for (int i = 0; i < n; i++) {
                    if (q.isFull()) {
                        cout << "Queue is full. No more elements\n";
                        break;
                    }
                    cout << "Enter value to enqueue: ";
                    cin >> val;
                    q.enqueue(val);
                }
                break;
            }
            case 2: {
                val = q.dequeue();
                if (val != -1) {
                    cout << "Dequeued: " << val << endl;
                }
                break;
            }
            case 3: {
                for (int i = 1; i <= (q.r - q.f + q.size) % q.size; i++) {
                    cout << "The value at position " << i << " is: " << q.peek(i) << endl;
                }
                break;
            }
            case 4: {
                cout << "First value of the queue is: " << q.queueTop() << endl;
                break;
            }
            case 5: {
                cout << "Last value of the queue is: " << q.queueBottom() << endl;
                break;
            }
            case 6: {
                q.printQueue();
                break;
            }
            case 7: {
                if (q.isEmpty()) {
                    cout << "Queue is Empty!!\n";
                } else {
                    cout << "Queue is not Empty!!\n";
                }
                break;
            }
            case 8: {
                if (q.isFull()) {
                    cout << "Queue is Full!!\n";
                } else {
                    cout << "Queue is not Full!!\n";
                }
                break;
            }
            case 9: {
                cout << "Exiting!\n";
                return 0;
            }
            default:
                cout << "Invalid INPUT!!!!!\n";
                break;
        }
    }
}

// int main(){
//     int size, val;
//     cout<<"Enter the size of Queue: ";
//     cin>>size;

//     circularQueue *cq = new circularQueue(size);
//     cq->f = cq->r = 0;
//     int n;
//     cout<<"How many elements do you want to enqueue?: ";
//     cin>>n;

//     for(int i = 0; i < n ; i++){
//         if(cq->isFull()){
//             cout<<"Queue is full. No more elements\n";
//             break;
//         }
//         cout<<"Enter value to enqueue: ";
//         cin>>val;
//         cq->enqueue(val);
//     }

//     cout<<"Dequeue: "<<cq->dequeue()<<endl;
//     cout<<"Dequeue: "<<cq->dequeue()<<endl;

//     cq->enqueue(50);
//     cq->enqueue(500);
//     cq->enqueue(5000);
//     cq->enqueue(50000);

//     cout<<"Topmost Val: "<<cq->queueTop()<<endl;
//     cout<<"Bottommost Val: "<<cq->queueBottom()<<endl;

//     for (int i = 1; i <= (cq->r-cq->f); i++){
//         cout<<"The value at position "<<i<<" is "<<cq->peek(i)<<endl;
//     }

//     if(cq->isEmpty()){
//         cout<<"Queue is Empty!!\n";
//     }
//     else{
//         cout<<"Queue is not Empty!!\n";
//     }

//     if(cq->isFull()){
//         cout<<"Queue is Full!!\n";
//     }
//     else{
//         cout<<"Queue is not Full!!\n";
//     }

//     cout<<"Queue elements are: ";
//     cq->printQueue();

//     delete cq;
    
//     return 0;
// }