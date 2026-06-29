#include <iostream>
using namespace std;

struct Node{
    int data;
    Node *next;
};

class Stack{
    Node *head;
    public:
        Stack(){
            head = NULL;
        }

        void insertNode(int data){
            Node *temp = new Node();
            temp->data = data;
            temp->next = NULL;

            if(head == NULL){
                head = temp;
            }
            else{
                Node *ptr = head;
                while(ptr->next != NULL){
                    ptr = ptr->next;
                }
                ptr->next = temp;
            }


            //  Node * ptr = new Node();
            // ptr->data = data;
            // ptr->next = head;
            // head = ptr;
            // cout << "Inserted " << data << " at the start.\n";
        }

        void deleteNode(){
            if(head == NULL){
                cout<<"Stack is Empty!!\n";
                return;
            }
            else if(head->next == NULL){
                delete head;
                head = NULL;
                return;
            }
            else{
                Node *curr = head;
                while(curr->next->next != NULL){
                    curr= curr->next;
                }
                Node *del = curr->next;
                curr->next = NULL;
                delete del;
            }
        }

        void display(){
            Node *ptr = head;
            cout<<"Stack elements are: ";
            while(ptr != NULL){
                cout<<ptr->data<<" ";
                ptr = ptr->next;
            }
            cout<<endl;
        }
};

int main() {
    Stack s;
    s.insertNode(1);
    s.insertNode(56);
    s.insertNode(3); // top

    s.display();

    s.deleteNode();
    s.display();
    
    s.insertNode(100);
    s.insertNode(200);
    s.display();

    s.deleteNode();

    s.display();
    return 0;
}