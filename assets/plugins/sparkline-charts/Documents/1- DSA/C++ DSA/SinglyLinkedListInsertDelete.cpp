#include <iostream>
using namespace std;

struct Node{
    int data;
    Node *next;
};
class LinkedList{
    Node *head;

    public:
        LinkedList(){
            head = nullptr;
        }

        void insertionStart(int data){
            Node * ptr = new Node();
            ptr->data = data;
            ptr->next = head;
            head = ptr;
            cout << "Inserted " << data << " at the start.\n";
        }

        void insertionInBetween(int data, int index){
            Node *ptr = new Node();
            Node *p = head;
            
            if (head == NULL && index != 0) {
                cout << "Insertion failed: Index out of bounds.\n";
                return;
            }

            if (index == 0) {
                ptr->next = head;
                head = ptr;
                cout << "Inserted " << data << " at index " << index << ".\n";
                return;
            }

            int i = 0;
            while(i != index-1){
                
                if (p == NULL) {
                    cout << "Insertion failed: Index out of bounds.\n";
                    return;
                }

                p = p->next;
                i++;
            }

            ptr->data = data;
            ptr->next = p->next;
            p->next = ptr;
            cout << "Inserted " << data << " at index " << index << ".\n";
        }

        void insertionEnd(int data){
            Node *ptr = new Node();
            ptr->data = data;
            ptr->next = NULL;

            if(head == NULL){
                head = ptr;
                cout << "Inserted " << data << " at the end (first node).\n";
            }

            else{
                Node *curr = head;
                while(curr->next != NULL){
                    curr = curr->next;
                }
                curr->next = ptr;
                cout << "Inserted " << data << " at the end.\n";
            }
        }

        void deleteStart(){
            Node *ptr = head;
            head = head->next;
            cout<<"Deleted at start: "<<ptr->data<<endl;
            delete ptr;
        }

        void deleteInBetween(int index){
            Node *ptr = head;
            Node *p = head->next;

            for(int i = 0; i< index-1; i++){
                p = p->next;
                ptr = ptr->next;
            }

            ptr->next = p->next;
            cout<<"Deleted in between: "<<p->data<<endl;
            delete p;
        }

        void deleteEnd(){
            if(head == NULL){
                cout<<"Linked List Empty!!\n";
                return;
            }

            else if(head->next == NULL){
                delete head;
                cout<<"Deleted at end: "<<head->data<<endl;
                head = NULL;
                return;
            }

            else{
                Node *ptr = head;
                while(ptr->next->next != NULL){
                    ptr = ptr->next;
                }

                Node *del = ptr->next;
                ptr->next = NULL;
                cout<<"Deleted at end: "<<del->data<<endl;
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
    LinkedList ll;
    ll.insertionEnd(11);
    ll.insertionEnd(12);
    ll.insertionEnd(13);

    ll.insertionStart(222);
    ll.insertionStart(223);
    ll.insertionStart(224);

    ll.insertionInBetween(1000, 2);
    ll.insertionInBetween(2000, 4);

    ll.display();

    ll.deleteStart();
    ll.deleteStart();
    ll.display();

    ll.deleteEnd();
    ll.display();
    ll.deleteInBetween(3);

    ll.display();
    
    return 0;
}