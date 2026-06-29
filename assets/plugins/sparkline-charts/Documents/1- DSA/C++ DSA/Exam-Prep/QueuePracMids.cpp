#include <iostream>
using namespace std;

class queue{
    int size;
    int f;
    int r;
    int * arr;

    public: 
        queue(int tsize){
            size = tsize;
            f = r = -1;
            arr = new int[tsize];
        }

        ~queue(){
            delete []arr;
        }

        int isEmpty(){
            if(r ==-1){
                return 1;
            }
            return 0;
        }

        bool isFull(){
            if(r == size-1){
                return true;
            }
            return false;
        }

        void enqueue(int val){
            if(isFull()){
                cout<<"Queue Overflow! Cannot enqueue: "<<val<<endl;
            }
            else{
                r++;

                if(f == -1){
                    f = 0;
                }
                arr[r] = val;

                // int j;
                // for(j = r; j >= 0 && arr[j] < val; j--){
                //     arr[j+1] = arr[j];
                // }
                // arr[j+1] = val;
                // r++;
            }
        }

        int dequeue(){
            if(isEmpty()){
                cout<<"Queue Underflow!!\n";
                return -1;
            }
            else{
                int val = arr[f];
                if(f == r){
                    f = r = -1;
                }
                f++;
                cout<<"Dequeued: "<<val<<endl;
                return val;
            }
        }

        void peek(int pos){
            if(pos < f || pos > r){
                cout<<"INVALID!\n";
            }
            int val = arr[pos];
            cout<<"The value at index "<<pos<<" is: "<<val<<endl;
        }

        void change(int val, int pos){
            if(pos < f || pos > r){
                cout<<"INVALID POS!\n";
            }
            else{
            arr[pos] = val;
            cout<<"Changed value at index "<<pos<<" is: "<<val<<endl;
            }
        }

        void search(int val){
            int found = 0;
            if(isEmpty()){
                cout<<"Queue is empty!\n";
            }

            for(int i = f; i <= r; i++){
                if(arr[i] == val){
                    cout<<"Element '"<<val<<"' is found at index "<<i<<endl;
                    found = 1;
                    break;
                }
            }

            if(!found){
                cout<<"Element not found!!\n";
            }
        }

        void count(){
            int x = (r-f)+1;
            cout<<"Total values in queue are: "<<x<<endl;
        }

        void reverse() {
            if (isEmpty()) {
                cout << "Queue is empty, cannot reverse!" << endl;
                return;
            }

            int n = (r - f) + 1;  // Number of elements in the queue
            for (int i = 0; i < n / 2; i++) {
                // Swap elements from front and rear
                int temp = arr[f + i];
                arr[f + i] = arr[r - i];
                arr[r - i] = temp;
            }

            cout << "Queue reversed!" << endl;
        }


        void sort(){
            if (isEmpty() || f == r) {
                cout << "Queue is empty or has only one element, no need to sort!" << endl;
                return;
            }

            int n = (r-f)+1;
            int *temp = new int[n];

            for(int i = 0; i < n; i++){
                temp[i] = arr[f+i];
            }

            for(int i = 1; i < n; i++){
                int key = temp[i];
                int j = i-1;
                while(j >= 0 && temp[j] > key){
                    temp[j+1] = temp[j];
                    j--;
                }
                temp[j+1] = key;
            }

            for(int i = 0; i < n; i++){
                arr[f+i] = temp[i];
            }

            cout<<"SORTED!!"<<endl;
            display();
        }

        int queueTop(){
            return arr[r];
        }

        int queueBottom(){
            return arr[f];
        }

        void emptySpaces(){
            int x = size-((r-f)+1);
            cout<<"Empty spaces in queue are: "<<x<<endl;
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
    int size;
    cout << "Enter the size of the queue: ";
    cin >> size;

    queue *q = new queue(size);
    int num_el;

    int choice, value, position;

    do {
        cout << "\t\tQUEUE OPERATIONS\n";
        cout << "\t1. Is Empty\n";
        cout << "\t2. Is Full\n";
        cout << "\t3. Enqueue\n";
        cout << "\t4. Dequeue\n";
        cout << "\t5. Peek\n";
        cout << "\t6. Change\n";
        cout << "\t7. Search\n";
        cout << "\t8. Sort Queue\n";
        cout << "\t9. Count Elements\n";
        cout << "\t10. Reverse Queue\n";
        cout << "\t11. Display\n";
        cout << "\t12. Queue Top\n";
        cout << "\t13. Queue Bottom\n";
        cout << "\t14. Empty Spaces\n";
        cout << "\t15. Exit\n";

        cout << "Choose an option: ";
        cin >> choice;

        switch (choice) {
            case 1: {
                if (q->isEmpty()) {
                    cout << "The queue is empty!" << endl;
                } 
                else {
                    cout << "The queue is not empty!" << endl;
                }
                break;
            }

            case 2: {
                if (q->isFull()) {
                    cout << "The queue is full!" << endl;
                } 
                else {
                    cout << "The queue is not full!" << endl;
                }
                break;
            }

            case 3: {
                int el;
                cout<<"Enter the number of values you want to enqueue: "; 
                cin>>num_el;
                cout<<"Enter the values you want to enqueue: ";
                for(int i = 0; i < num_el; i++){
                    cin>>el;
                    q->enqueue(el);
                } 
                break;
            }

            case 4: {
                q->dequeue();
                break;
            }

            case 5: {
                for(int  i = 0; i < num_el; i++){
                    q->peek(i);
                }
                break;
            }

            case 6: {
                cout << "Enter the position to change: ";
                cin >> position;
                cout << "Enter the new value: ";
                cin >> value;
                q->change(value, position);
                break;
            }

            case 7: {
                cout << "Enter the value to search for: ";
                cin >> value;
                q->search(value);
                break;
            }

            case 8: {
                q->sort();
                break;
            }

            case 9: {
                q->count();
                break;
            }

            case 10: {
                q->reverse();
                break;
            }

            case 11: {
                q->display();
                break;
            }

            case 12: {
                cout << "Queue Top: "<<q->queueTop() << endl;
                break;
            }

            case 13: {
                cout << "Queue Bottom: "<<q->queueBottom() << endl;
                break;
            }

            case 14: {
                q->emptySpaces();
                break;
            }

            case 15: {
                cout << "Exiting program!" << endl;
                break;
            }

            default: {
                cout << "Please enter a valid option!" << endl;
            }
        }
    } while (choice != 15);

    delete q;
    return 0;
}
