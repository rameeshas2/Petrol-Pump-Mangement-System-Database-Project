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

        void enqueue(int val){
            if(isFull()){
                cout<<"Queue Overflow!\n";
                return;
            }

            r++;
            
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
                f = r= -1;
            }

            f++;
            return val;
        }

        void peek(int pos){
            if(pos < 0 || pos > r-f){
                cout<<"INVALID VALUE!!\n";
                return;
            }
            int val = arr[f+pos];
            cout<<"Value at index "<<pos<<" is: "<<val<<endl;
        }

        void change(int val, int pos){
            if(pos < 0 || pos > r-f){
                cout<<"INVALID VALUE!!\n";
                return;
            }
            arr[f+pos] = val;
            cout<<"Changed value at index "<<pos<<" is: "<<val<<endl;
        } 

        void emptySpaces(){
            int x = (size-r)+f;
            cout<<"Total empty spaces in queue are: "<<x<<endl;
        }

        void count(){
            int x = (r-f)+1;
            cout<<"Total count of queue elemets are: "<<x<<endl;
        }

        int sentinalSearch(int el){
            int last = arr[r]; 
            arr[r] = el;

            int i = f;
            while(arr[i] != el){
                i++;
            }

            arr[r] = last;
            if(i <= r || arr[i] == el){
                return i-f;
            }
            else{
                return -1;
            }
        }

        void shellSort(){
            for(int gap = ((r-f+1)/2); gap > 0; gap /= 2){
                for(int i = f+gap; i <= r; i++){
                    int key = arr[i];
                    int j = i-gap;
                    while(j >= f && arr[j] > key){
                        arr[j+gap] = arr[j];
                        j = j-gap;
                    }
                    arr[j+gap] = key;
                }
            }
        }

        void duplicateCount(){
            int max = arr[f];

            for(int i = f+1; i <= r; i++){
                if(arr[i] > max){
                    max = arr[i];
                }
            }

            // int count[size] = {0};
            int *count = new int[max+1] {0};

            // for(int i = f; i <= r; i++){
            //     count[i] = 0;
            // }

            for(int i = f; i <= r; i++){
                count[arr[i]]++;
            }

            for(int i = f ; i <= r; i++){
                if(count[arr[i]] > 0){
                    cout<<arr[i]<<" : "<<count[arr[i]]<<endl;
                    count[arr[i]] = 0;
                }
            }

            delete [] count;
        }

        void countDuplicate(){
            int count = 1;
            for(int i = f; i <= r; i++){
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
            int * temp = new int[size];
            int index = 0;

            while(!isEmpty()){
                temp[index++] = dequeue();
            }

            for(int i = index-1; i >= 0; i--){
                enqueue(temp[i]);
            }

            delete [] temp;
            
            cout << "Queue reversed successfully.\n";
            display();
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
    queue q(6);
    q.enqueue(1);
    q.enqueue(2);
    q.enqueue(2);
    q.enqueue(5);
    q.enqueue(2);
    q.enqueue(6);

    cout<<endl;
    q.display();

    // cout<<"Dequeued: "<<q.dequeue()<<endl;
    // cout<<"Dequeued: "<<q.dequeue()<<endl;

    cout<<endl;
    q.display();

    q.peek(1);
    q.change(90, 0);

    cout<<endl;
    q.display();

    q.emptySpaces();
    q.count();

    int ss = q.sentinalSearch(66);
    if(ss != -1){
        cout<<"Element was found at index: "<<ss<<endl;
    }
    else{
        cout<<"Element was not found!\n";
    }

    cout<<endl;
    q.shellSort();
    q.display();

    q.duplicateCount();
    cout<<endl;

    q.countDuplicate();
    cout<<endl;

    q.reverse();
    return 0;
}