#include <iostream>
using namespace std;

struct Node{
    int data;
    Node *next;
    Node *prev;
};

class doublyLL{
    public:
        Node *head = NULL;

        void insertStart(int data){
            Node *ptr = new Node();
            ptr->data = data;
            ptr->next = head;
            ptr->prev = NULL;
            if(head != NULL){
                head->prev = ptr;
            }
            head = ptr; 
            cout<<"Inserted data '"<<ptr->data<<"' at beginning!\n";
        }

        void insertInBetween(int data, int index){
            Node *ptr = new Node();
            Node *p = head;
            ptr->data = data;

            if(head == NULL && index != 0){
                cout<<"Invalid !!\n";
                return;
            }

            if(index == 0){
                ptr->next = head;
                ptr->prev = NULL;
                if(head != NULL){
                    head->prev = ptr;
                }
                head = ptr;
                cout<<"Inserted data '"<<ptr->data<<"' at beginning!\n";
                return;
            }

            int i = 0;
            while(i != index-1){
                if(p == NULL){
                    cout<<"invalid\n";
                    return;
                }

                p = p->next;
                i++;
            }

            ptr->next = p->next;
            ptr->prev = p;
            if(p->next != NULL){
                p->next->prev = ptr;
            }
            p->next = ptr;

            cout<<"Inserted data ' "<<ptr->data<<" '  at index: "<<index<<endl;
        }

        void insertionEnd(int data){
            Node *ptr = new Node();
            ptr->data = data;
            ptr->next = NULL;

            if(head == NULL){
                head = ptr;
            }
            else{
                Node *curr = head;
                while(curr->next != NULL){
                    curr = curr->next;
                }
                curr->next = ptr;
                ptr->prev = curr;
            }
            cout<<"Inserted data '"<<ptr->data<<"' at end!\n";
        }

        void deleteStart(){
            Node *ptr = head;
            head = head->next;
            if(head != NULL){
                head->prev = NULL;
            }
            cout<<"Deleted data '"<<ptr->data<<"' at beginning!\n";
            delete ptr;
        }

        void deleteInbetween(int index){
            Node *ptr = head;
            Node *p = head->next;

            if(head == NULL){
                cout<<"Linked list Empty!!\n";
                return;
            }

            if(index == 0){
                head = head->next;
                delete ptr;
                return;
            }

            for(int i =0; i != index-1; i++){
                if(p == NULL){
                    cout<<"Invalid!!\n";
                    return;
                }

                ptr = ptr->next;
                p = p->next;
            }

            ptr->next = p->next;
            if(p->next != NULL){
                p->next->prev = ptr;
            }
            cout<<"Deleted data '"<<p->data<<"' at index: "<<index<<endl;
            delete p;
        }

        void deleteEnd(){
            if(head == NULL){
                cout<<"Linked List empty!!\n";
                return;
            }

            if(head->next == NULL){
                cout<<"Deleted data '"<<head->data<<"' at end!\n";
                delete head;
                head = NULL;
                return;
            }
            else{
                Node *curr = head;
                while(curr->next->next != NULL){
                    curr = curr->next;
                }

                Node *del = curr->next;
                cout<<"Deleted data '"<<del->data<<"' at end!\n";
                curr->next = NULL;
                delete del;
            }
        }

        void display(){
            if(head == NULL){
                cout<<"Linked list Empty!!\n";
                return;
            }

            Node *temp = head;
            while(temp != NULL){
                cout<<temp->data<<" ";
                temp = temp->next;
            }
            cout<<endl;
            cout<<endl;
        }

        void displayB(){
            if(head == NULL){
                cout<<"Linked list Empty!!\n";
                return;
            }

            Node *temp = head;
            while(temp->next != NULL){
                // cout<<temp->data<<" ";
                temp = temp->next;
            }

            while(temp != NULL){
                cout<<temp->data<<" ";
                temp = temp->prev;
            }
            cout<<endl;
            cout<<endl;
        }
};

int main() {
    doublyLL ll;
    ll.insertStart(1);
    ll.insertStart(2);
    ll.insertStart(3);
    ll.display();

    ll.insertionEnd(10);
    ll.insertionEnd(20);
    ll.insertionEnd(30);
    ll.display();

    ll.insertInBetween(100, 1);
    ll.insertInBetween(200, 3);
    ll.insertInBetween(300, 5);

    ll.display();

    ll.deleteEnd();
    ll.display();

    ll.deleteInbetween(3);
    ll.display();

    ll.deleteStart();
    ll.display();

    ll.displayB();
    
    return 0;
}