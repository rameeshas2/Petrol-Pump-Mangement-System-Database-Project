#include <iostream>
using namespace std;

struct Node{
    int data;
    Node *next;
};

class SinglyLinkedList{
    Node *head;

    public: 
        SinglyLinkedList(){
            head = NULL;
        }

        void InsertAtPos(int data, int pos){
            Node *ptr = new Node();
            Node * p = head;

            ptr->data = data;

            if(head == NULL && pos < 0){
                cout<<"Enter a valid position!!\n";
                return;
            }

            if(pos == 0){
                ptr->next = head;
                head = ptr;
                return;
            }

            for(int i = 0; i != pos-1; i++){
                if (p == NULL) {
                    cout << "Insertion failed! Index "<<pos<<" is out of bounds.\n";
                    return;
                }
                p = p->next;
            }

            ptr->next = p->next;
            p->next = ptr;
        }

        void display(){
            Node *curr = head;
            cout<<"Elements are: ";
            while(curr != NULL){
                cout<<curr->data<<" ";
                curr = curr->next;
            }
            cout<<endl;
        }
};

int main() {
    SinglyLinkedList s;
    s.InsertAtPos(10, 0);
    s.InsertAtPos(20, 1);
    s.InsertAtPos(30, 2);
    s.InsertAtPos(40, 3);
    s.InsertAtPos(50, 4);

    s.display();

    s.InsertAtPos(100, 2);

    s.display();

    s.InsertAtPos(2000, 8);
    return 0;
}