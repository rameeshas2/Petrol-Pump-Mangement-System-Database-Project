#include <iostream>
using namespace std;

struct Node{
    int data;
    Node * next;
};

class queue{
    public:

    Node * f = NULL;
    Node * r = NULL;

    void enqueue(int data){
        Node * ptr = new Node();
        ptr->data = data;
        ptr->next = NULL;

        if(r == NULL){
            f = r = ptr;
        }
        else{
            r->next = ptr;
            r = ptr;
        }
    }

    void dequeue(){
        if(f == NULL){
            cout<<"linked list empty!!\n";
            return;
        }
        Node * temp = f;
        f = f->next;

        if(f == NULL){
            r = NULL;
        }
        delete temp;
    }

    void display(Node * ptr){
        while(ptr != NULL){
            cout<<ptr->data<<" ";
            ptr = ptr->next;
        }
        cout<<endl;
    }
};

int main() {
    queue q;
    q.enqueue(1);
    q.enqueue(2);
    q.enqueue(3);

    q.display(q.f);
    q.dequeue();
    q.display(q.f);
    return 0;
}