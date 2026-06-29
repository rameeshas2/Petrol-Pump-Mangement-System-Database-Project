#include <iostream>
using namespace std;

struct Node{
    int data;
    Node *next;
};

class singleLL{
    public:

    Node *head = NULL;

    void insertStart(int data){
        Node *ptr = new Node();
        ptr->data = data;
        ptr->next = head;
        head = ptr;
    } 

    void insertInBetween(int data, int index){
        Node * ptr = new Node();
        Node *p =head;

        ptr->data = data;

        if(head == NULL && index != 0){
            cout<<"Invalid\n";
            return;
        }

        if(index == 0){
            ptr->next = head;
            head = ptr;
            return;
        }

        int i = 0;
        while( i != index-1){
            if(p == NULL){
                cout<<"INVALIDD\n";
                return;
            }

            p = p->next;
            i++;
        }

        ptr->next = p->next;
        p->next = ptr;
    }

    void insertEnd(int data){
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
        }
    }

    void deleteStart(){
        Node *ptr = head;
        head = head->next;
        delete ptr;
    }

    void deleteInBetween(int index){
        Node * ptr = head;
        Node * p = head->next;

        if(head == NULL && index != 0){
            cout<<"Invalid\n";
            return;
        }

        if(index == 0){
            head = head->next;
            delete ptr;
            return;
        }

        for(int i = 0; i != index-1; i++){
            if(p == NULL){
                cout<<"Invalid!!\n";
                return;
            }

            ptr = ptr->next;
            p = p->next;
        }

        ptr->next = p->next;
        delete p;
    }

    void deleteEnd(){
        if(head == NULL){
            cout<<"LL EMPTY!!\n";
            return;
        }

        if(head->next == NULL){
            delete head;
            head = NULL;
        }
        else{
            Node *curr = head;
            while(curr->next->next != NULL){
                curr = curr->next;
            }

            Node *del = curr->next;
            curr->next = NULL;
            delete del;
        }
    }

    void display(){
        Node * ptr = head;
        while (ptr != NULL)
        {
            cout<<ptr->data<<" ";
            ptr = ptr->next;
        }
        cout<<endl<<endl;
    }
};

int main() {
    singleLL s;
    s.insertEnd(100);
    s.insertEnd(150);
    s.insertEnd(190);
    s.display();

    s.insertStart(3);
    s.insertStart(7);
    s.insertStart(6);
    s.display();

    s.insertInBetween(43, 2);
    s.display();
    s.insertInBetween(76, 4);
    s.display();
    s.insertInBetween(37, 2);

    s.display();

    cout<<endl<<endl<<"DEL CASES: \n";

    s.deleteEnd();
    s.display();
    s.deleteInBetween(6);
    s.display();
    s.deleteStart();
    s.display();

    return 0;
}