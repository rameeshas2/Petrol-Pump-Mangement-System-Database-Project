#include <iostream>
using namespace std;

struct Node {
    int data;
    Node *next;
};

class SinglyLinkedList {
public:
    Node *head = NULL;
    Node *tail = NULL; // Added tail pointer

    // Insert at the start
    void insertStart(int data) {
        Node *newNode = new Node();
        newNode->data = data;
        newNode->next = head;

        if (head == NULL) {
            tail = newNode; // If the list was empty, tail also points to the new node
        }

        head = newNode;
        cout << "Inserted " << data << " at the beginning.\n";
    }

    // Insert at the end
    void insertEnd(int data) {
        Node *newNode = new Node();
        newNode->data = data;
        newNode->next = NULL;

        if (head == NULL) {
            head = newNode;
            tail = newNode; // If the list was empty, both head and tail point to the new node
        } else {
            tail->next = newNode; // Link the last node to the new node
            tail = newNode;      // Update the tail pointer
        }

        cout << "Inserted " << data << " at the end.\n";
    }

    // Delete from the start
    void deleteStart() {
        if (head == NULL) {
            cout << "List is empty.\n";
            return;
        }

        Node *temp = head;
        head = head->next;

        if (head == NULL) {
            tail = NULL; // If the list becomes empty, update tail to NULL
        }

        cout << "Deleted " << temp->data << " from the beginning.\n";
        delete temp;
    }

    // Delete from the end
    void deleteEnd() {
        if (head == NULL) {
            cout << "List is empty.\n";
            return;
        }

        if (head->next == NULL) {
            // If there's only one node
            cout << "Deleted " << head->data << " from the end.\n";
            delete head;
            head = NULL;
            tail = NULL;
            return;
        }

        // Traverse to the second last node
        Node *temp = head;
        while (temp->next != tail) {
            temp = temp->next;
        }

        cout << "Deleted " << tail->data << " from the end.\n";
        delete tail;
        tail = temp;
        tail->next = NULL;
    }

    // Display the list
    void display() {
        if (head == NULL) {
            cout << "List is empty.\n";
            return;
        }

        Node *temp = head;
        while (temp != NULL) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << "NULL\n";
    }
};

int main() {
    SinglyLinkedList list;

    // Insert operations
    list.insertStart(10);
    list.insertStart(20);
    list.insertEnd(30);
    list.insertEnd(40);
    list.display();

    // Delete operations
    list.deleteStart();
    list.display();

    list.deleteEnd();
    list.display();

    list.deleteStart();
    list.display();

    list.deleteEnd();
    list.display();

    return 0;
}
