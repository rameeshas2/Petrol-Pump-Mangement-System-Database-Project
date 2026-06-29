#include <iostream>
using namespace std;

struct Node {
    int data;
    Node *next;
    Node *prev;
};

class LinkedList {

public:
    Node *head;
    LinkedList() {
        head = nullptr;
    }

    void insertionStart(int data) {
        Node *ptr = new Node();
        ptr->data = data;
        ptr->next = head;
        ptr->prev = NULL;
        if (head != NULL) {
            head->prev = ptr;
        }
        head = ptr;
        cout << "Inserted " << data << " at the start.\n";
    }

    void insertionInBetween(int data, int index) {
        if (head == NULL && index != 0) {
            cout << "Insertion failed: Index out of bounds.\n";
            return;
        }
        if (index == 0) {
            insertionStart(data);
            return;
        }

        Node *ptr = new Node();
        Node *p = head;

        int i = 0;
        while (i != index - 1) {
            if (p == NULL) {
                cout << "Insertion failed: Index out of bounds.\n";
                return;
            }
            p = p->next;
            i++;
        }

        ptr->data = data;
        ptr->next = p->next;
        ptr->prev = p;
        if (p->next != NULL) {
            p->next->prev = ptr;
        }
        p->next = ptr;
        cout << "Inserted " << data << " at index " << index << ".\n";
    }

    void insertionEnd(int data) {
        Node *ptr = new Node();
        ptr->data = data;
        ptr->next = NULL;

        if (head == NULL) {
            ptr->prev = NULL;
            head = ptr;
            cout << "Inserted " << data << " at the end (first node).\n";
        } 
        else {
            Node *curr = head;
            while (curr->next != NULL) {
                curr = curr->next;
            }
            curr->next = ptr;
            ptr->prev = curr;
            cout << "Inserted " << data << " at the end.\n";
        }
    }

    void deleteStart() {
        if (head == NULL) {
            cout << "Linked List Empty!!\n";
            return;
        }
        Node *ptr = head;
        head = head->next;
        if (head != NULL) {
            head->prev = NULL;
        }
        cout << "Deleted at start: " << ptr->data << endl;
        delete ptr;
    }

    void deleteInBetween(int index) {
        if (head == NULL) {
            cout << "Linked List Empty!!\n";
            return;
        }
        if (index == 0) {
            deleteStart();
            return;
        }

        Node *ptr = head;
        for (int i = 0; i < index; i++) {
            if (ptr == NULL) {
                cout << "Deletion failed: Index out of bounds.\n";
                return;
            }
            ptr = ptr->next;
        }

        ptr->prev->next = ptr->next;
        if (ptr->next != NULL) {
            ptr->next->prev = ptr->prev;
        }
        cout << "Deleted in between: " << ptr->data << endl;
        delete ptr;
    }

    void deleteEnd() {
        if (head == NULL) {
            cout << "Linked List Empty!!\n";
            return;
        }

        if (head->next == NULL) {
            cout << "Deleted at end: " << head->data << endl;
            delete head;
            head = NULL;
            return;
        }

        Node *ptr = head;
        while (ptr->next != NULL) {
            ptr = ptr->next;
        }

        ptr->prev->next = NULL;
        cout << "Deleted at end: " << ptr->data << endl;
        delete ptr;
    }

    void displayFront() {
        Node *ptr = head;
        cout<<"Forward display of Doubly Link List: ";
        while (ptr != NULL) {
            cout << ptr->data << " ";
            ptr = ptr->next;
        }
        cout << endl;
    }

    void displayBackward() {
        Node *ptr = head;
        cout<<"Backward display of Doubly Link List: ";
        if (ptr == NULL) return;

        while (ptr->next != NULL) {
            ptr = ptr->next;
        }

        while (ptr != NULL) {
            cout << ptr->data << " ";
            ptr = ptr->prev;
        }
        cout << endl;
    }

    void reverse(Node * temp){
        if(temp->next == NULL){
            cout<<temp->data<<" ";
            return;
        }
        reverse(temp->next);
        cout<<temp->data<<" ";
    }
};

int main() {
    LinkedList ll;
    ll.insertionEnd(11);
    ll.insertionEnd(12);
    ll.insertionEnd(13);
    cout<<endl;

    ll.insertionStart(222);
    ll.insertionStart(223);
    ll.insertionStart(224);
    cout<<endl;

    ll.insertionInBetween(1000, 2);
    ll.insertionInBetween(2000, 4);
    cout<<endl;

    ll.displayFront();

    cout<<endl;
    ll.deleteStart();
    ll.deleteStart();
    cout<<endl;
    ll.displayFront();
    cout<<endl;

    ll.deleteEnd();
    cout<<endl;
    ll.displayFront();
    cout<<endl;
    ll.deleteInBetween(3);
    cout<<endl;

    ll.displayFront();
    ll.displayBackward();

    cout<<"Reverse: ";
    ll.reverse(ll.head);

    return 0;
}
