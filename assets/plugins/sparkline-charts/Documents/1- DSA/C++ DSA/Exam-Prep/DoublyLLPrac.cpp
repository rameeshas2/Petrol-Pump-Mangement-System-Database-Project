#include <iostream>
using namespace std;

struct Node{
    int data;
    Node * next;
    Node * prev;
};

class doublyLL{
    public:

    Node* head = NULL;
        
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
            Node * ptr = new Node();
            Node * p =head;

            ptr->data = data;

            if(head == NULL && index != 0){
                cout<<"Invalid position!!\n";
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
                    cout<<"Invalid position!!\n";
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

        void insertEnd(int data){
            Node * ptr = new Node();
            ptr->data = data;
            ptr->prev = NULL;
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
            if(head == NULL){
                cout<<"Linked List empty !!\n";
                return;
            }

            Node *ptr = head;
            head = head->next;
            if(head != NULL){
                head->prev = NULL;
            }
            cout<<"Deleted data '"<<ptr->data<<"' at beginning!\n";
            delete ptr;
        }

        void deleteInBetween(int index){
            Node *ptr = head;
            Node *p = head->next;

            if(head == NULL){
                cout<<"Linked List empty !!"<<endl;
                return;
            }

            if(index < 0){
                cout<<"Invalid\n";
                return;
            }

            if(index == 0){
                head = head->next;
                if(head != NULL){
                    head->prev = NULL;
                }
                delete ptr;
                return;
            }

            for(int i = 0; i != index-1; i++){
                if(p == NULL){
                    cout<<"Invalid\n";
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
                cout<<"Linked List empty !!\n";
                return;
            }

            else if(head->next == NULL){
                cout<<"Deleted data '"<<head->data<<"' at end!\n";
                delete head;
                head = NULL;
                return;
            }
            else{
                Node * curr = head;
                while(curr->next->next != NULL){
                    curr = curr->next;
                }

                Node * del = curr->next;
                cout<<"Deleted data '"<<del->data<<"' at end!\n";
                curr->next = NULL;
                delete del;
            }
        }

        void displayF(){
            if(head == NULL){
                cout<<"Linked List empty !!\n";
                return;
            }

            Node * ptr = head;
            while(ptr != NULL){
                cout<<ptr->data<<" ";
                ptr = ptr->next;
            }
            cout<<endl;
        }

        void displayB(){
            if(head == NULL){
                cout<<"Linked List empty !!\n";
                return;
            }

            Node * ptr = head;
            while(ptr->next != NULL){
                ptr = ptr->next;
            }

            while(ptr != NULL){
                cout<<ptr->data<<" ";
                ptr = ptr->prev;
            }
            cout<<endl;
        }

        void reverse(Node * temp){
            if( temp->next == NULL){
                cout<<temp->data<<" ";
                return;
            }
            reverse(temp->next);
            cout<<temp->data<<" ";
        }
};

int main() {
    doublyLL d;
    d.insertStart(1);
    d.insertStart(9);
    d.insertStart(8);
    d.insertInBetween(90, 3);
    d.insertStart(3);
    d.insertStart(6);
    d.displayF();
    d.deleteInBetween(3);
    d.displayF();
    d.reverse(d.head);
    cout<<endl;
    d.displayB();
    return 0;
}