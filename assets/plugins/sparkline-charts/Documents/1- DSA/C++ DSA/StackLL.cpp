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
            head = nullptr;
        }

        void insertionEnd(int data){
            Node *ptr = new Node();
            ptr->data = data;
            ptr->next = NULL;

            if(head == NULL){
                head = ptr;
                // cout << "Inserted " << data << " at the end (first node).\n";
            }

            else{
                Node *curr = head;
                while(curr->next != NULL){
                    curr = curr->next;
                }
                curr->next = ptr;
                // cout << "Inserted " << data << " at the end.\n";
            }
        }

        void deleteEnd(){
            if(head == NULL){
                cout<<"Linked List Empty!!\n";
                return;
            }

            else if(head->next == NULL){
                delete head;
                // cout<<"Deleted at end: "<<head->data<<endl;
                head == NULL;
                return;
            }

            else{
                Node *ptr = head;
                while(ptr->next->next != NULL){
                    ptr = ptr->next;
                }

                Node *del = ptr->next;
                ptr->next = NULL;
                // cout<<"Deleted at end: "<<del->data<<endl;
                delete del;
            }
        }

        void display(){
            Node *ptr = head;
            while(ptr != NULL){
                cout<<ptr->data<<" ";
                ptr = ptr->next;
            }
            cout<<endl;
        }
};

int main() {
    Stack s;
    s.insertionEnd(100);
    s.insertionEnd(200);
    s.insertionEnd(300);
    s.insertionEnd(400);
    s.insertionEnd(500);
    
    s.display();

    s.deleteEnd();
    s.deleteEnd();

    s.display();
    return 0;
}