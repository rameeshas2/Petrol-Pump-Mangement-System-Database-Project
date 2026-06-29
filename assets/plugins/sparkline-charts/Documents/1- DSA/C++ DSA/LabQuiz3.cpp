#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

class SinglyLinkedList {
    Node* head;

public:
    SinglyLinkedList() {
        head = NULL;
    }

    void Insertion(int data) {
        Node* newNode = new Node();
        newNode->data = data;
        newNode->next = NULL;

        if (head == NULL) {
            head = newNode;
            return;
        }

        Node* temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newNode;
    }

    void DeleteAtPos(int pos) {
        if (head == NULL) {
            cout << "The list is empty!\n";
            return;
        }

        if (pos < 0) {
            cout << "Invalid position!\n";
            return;
        }

        if (pos == 0) {
            Node* temp = head;
            head = head->next;
            cout << "Deleted node at position 0 with value: " << temp->data << endl;
            delete temp;
            return;
        }

        Node* ptr = head;
        Node* curr = head->next;
        int i = 0;

        while (curr != NULL && i != pos-1) {
            ptr = ptr->next;
            curr = curr->next;
            i++;
        }

        if (curr == NULL) {
            cout << "Invalid position! Position "<<pos<<" out of bounds.\n";
            return;
        }

        ptr->next = curr->next;
        cout << "Deleted node at position " << pos << " with value: " << curr->data << endl;
        delete curr;
    }

    void display() {
        if (head == NULL) {
            cout << "The list is empty!\n";
            return;
        }

        Node* temp = head;
        cout << "Elements in the list are: ";
        while (temp != NULL) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl<<endl;
    }
};

int main() {
    SinglyLinkedList s;

    s.Insertion(10);
    s.Insertion(20);
    s.Insertion(30);
    s.Insertion(40);
    s.Insertion(50);

    s.display();

    s.DeleteAtPos(0);  
    s.display();

    s.DeleteAtPos(2);  
    s.display();

    s.DeleteAtPos(10); 
    s.display();

    s.DeleteAtPos(1);  
    s.display();

    return 0;
}
