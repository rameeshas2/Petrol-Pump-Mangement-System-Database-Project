#include <iostream>
using namespace std;

struct Node{
	int data;
	Node *nextNode;
};

class Queue{
		Node *f;
		Node *r;
	public:
		Queue() {
	        f = NULL;
	        r = NULL;
	    }
    
		void insertNodeQueue(int data){
			Node *ptr = new Node();
            ptr->data = data;
            ptr->nextNode = NULL;

            if(r == NULL){
                r = f = ptr;
            }
			
            else{
                r->nextNode = ptr;
                r = ptr;
            }

		}
		
		void deleteNodeQueue() {
	        if (f == NULL) {
	            cout << "Queue Empty!!\n";
	            return;
	        }
	        
	        Node * temp = f;
            f = f->nextNode;

            if(f == NULL){
                r = NULL;
            }

            delete temp;
	    }
	    
	    void display() {
	        if(f == NULL){
	            cout << "Queue is empty!" << endl;
	            return;
	        }
	
	        Node* ptr = f;
	        while (ptr != NULL) {
	            cout << ptr->data << " ";
	            ptr = ptr->nextNode;
	        }
	        cout << endl;
	    }

};

int main(){
	Queue q;
	q.insertNodeQueue(10);
	q.insertNodeQueue(20);
	q.insertNodeQueue(30);
	q.insertNodeQueue(40);
	q.insertNodeQueue(50);
	
	q.display();
	
	q.deleteNodeQueue();
	q.deleteNodeQueue();
	q.insertNodeQueue(5000);
	
	q.display();
	return 0;
}