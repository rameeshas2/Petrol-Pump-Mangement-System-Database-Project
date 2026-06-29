#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* prev;
    Node* next;

    Node(int data) : data(data), prev(nullptr), next(nullptr) {}
};

// Function to reverse the doubly linked list
Node * reverseLinkedList(Node* head) { // modify the head pointer itself //pointer to pointer
    Node* temp = nullptr;
    Node* ptr = head;

    // Traverse the list and swap next and prev pointers
    while (ptr != nullptr) {
        // Swap prev and next pointers
        temp = ptr->prev;
        ptr->prev = ptr->next;
        ptr->next = temp;

        // Move to the next node
        ptr = ptr->prev;
    }

    // Update head to the new first node
    if (temp != nullptr) {
        head = temp->prev;
    }
}

// Function to traverse and print the list from head to tail
void linkedListTraversalNext(Node* ptr) {
    while (ptr != nullptr) {
        cout << " " << ptr->data << " ";
        ptr = ptr->next;
    } 
    cout << endl;
}

int main() {
    // Allocate nodes
    Node* head = new Node(4);
    Node* second = new Node(3);
    Node* third = new Node(8);
    Node* fourth = new Node(11);

    // Initialize node links
    head->prev = nullptr;
    head->next = second;

    second->prev = head;
    second->next = third;

    third->prev = second;
    third->next = fourth;

    fourth->prev = third;
    fourth->next = nullptr;

    // Print the original list
    cout << "Original list:" << endl;
    linkedListTraversalNext(head);

    // Reverse the list
    head = reverseLinkedList(head);
 
    // Print the reversed list
    cout << "Reversed list:" << endl;
    linkedListTraversalNext(head);

    // Free allocated memory
    delete fourth;
    delete third;
    delete second;
    delete head;

    return 0;
}
