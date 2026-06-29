#include <iostream>
using namespace std;

class queueNodeLL{
    public:
        int data;
        int size = 0;
        queueNodeLL * next;
        queueNodeLL * f = nullptr;
        queueNodeLL * r = nullptr;

        int isEmpty(){
            if(f == nullptr)
            return 1;
            else
            return 0;
        }

        int isFull(){
            queueNodeLL * n = new queueNodeLL();
            if(n == nullptr)
            return 1;
            else
            return 0;
        }

        void enqueue(int val){
            queueNodeLL * n = new queueNodeLL();
            if(isFull()){
                cout<<"Queue is full!\n";
            }
            else{
                n->data = val;
                n->next = nullptr;
                if(r == nullptr || f== nullptr){
                    f = r = n;
                }
                else{
                    r->next = n;
                    r = n;
                }
                size++;
            }
        }

        int dequeue(){
            int val = -1;
            queueNodeLL * ptr = f;
            if(isEmpty()){
                cout<<"Queue Empty!\n";
                return -1;
            }
            else{
                f = f->next;
                val = ptr->data;
                delete ptr;
                size--;
                return val;
            }
        }

        int queueTop(){
            if(f != nullptr){
                return f->data;
            }
            cout<<"Queue empty!\n";
            return -1;
        }

        int queueBottom(){
            if(r != nullptr){
                return r->data;
            }
            cout<<"Queue empty!\n";
            return -1;
        }

        int peek(int pos){
            queueNodeLL * ptr = f;
            int i = 1;
            while(ptr != nullptr){
                if(i == pos){
                    return ptr->data;
                }
                ptr = ptr->next;
                i++;
            }
            cout<<"Invalid position!!\n";
            return 0;
        }

        void printQueue(){
            queueNodeLL * ptr = f;
            if (isEmpty()) {
                cout << "Queue is Empty!\n";
                return;
            }
            cout<<"Queue elements are: ";
            while(ptr != nullptr){
                cout<<" "<<ptr->data;
                ptr = ptr->next;
            }cout<<endl;
        }
};

int main(){
    queueNodeLL q;
    q.printQueue();

    q.enqueue(1);
    q.enqueue(2);
    q.enqueue(3);
    q.enqueue(4);
    q.enqueue(5);

    q.printQueue();

    cout<<"Dequeue: "<<q.dequeue()<<endl;
    cout<<"Dequeue: "<<q.dequeue()<<endl;

    q.printQueue();

    q.enqueue(6);
    q.enqueue(7);

    q.printQueue();

    cout<<"Queue Top: "<<q.queueTop()<<endl;
    cout<<"Queue Bottom: "<<q.queueBottom()<<endl;

    for(int  i = 1; i <= q.size; i++){
        cout<<"The value at position "<<i<<" is: "<<q.peek(i)<<endl;
    }
    q.printQueue();

    return 0;
}