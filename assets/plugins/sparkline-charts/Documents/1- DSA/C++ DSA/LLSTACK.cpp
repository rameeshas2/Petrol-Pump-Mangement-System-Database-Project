#include <iostream>
using namespace std;

struct Node{
    int data;
    Node *next;
};

class stack{
    public:
        Node * head = NULL;

        void insertNode(int data){
            Node *ptr = new Node();
            ptr->data = data;
            ptr->next = head;
            head = ptr;
        }

        void deleteNode(){
            if (head == NULL) {  // Check if the stack is empty
                cout << "Stack is empty, cannot delete.\n";
                return;
            }
            Node * ptr = head;
            head = head->next;
            delete ptr;
        }

        void display(){
            if (head == NULL) {  // Check if the stack is empty
                cout << "Stack is empty, cannot delete.\n";
                return;
            }
            Node *ptr = head;
            while(ptr != NULL){
                cout<<ptr->data<<" ";
                ptr = ptr->next;
            }
            cout<<endl;
        }
};

int main() {
    stack s;
    s.insertNode(10);
    s.insertNode(20);
    s.insertNode(30);
    s.insertNode(40);
    s.insertNode(50); //top

    s.display();

    s.deleteNode();
    s.display();
    return 0;
}