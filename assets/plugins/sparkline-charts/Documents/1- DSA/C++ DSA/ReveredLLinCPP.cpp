#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int data) : data(data), next(nullptr) {}
};

// Function to traverse and print the linked list
void linkedListTraversal(Node* head) {
    Node* ptr = head;
    while (ptr != nullptr) {
        cout << " " << ptr->data << " ";
        ptr = ptr->next;
    }cout<<endl;
}

// Function to reverse the linked list
Node* reverseLinkedList(Node* head) {
    Node* prev = nullptr;
    Node* ptr = head;
    Node* next = nullptr;

    while (ptr != nullptr) {
        next = ptr->next;  // Save the next node
        ptr->next = prev;  // Reverse the current node's pointer
        prev = ptr;        // Move the prev pointer up
        ptr = next;        // Move the current pointer up
    }

    head = prev;  // Update the head to the new first node
    return head;
}

int main() {
    // Allocate nodes
    Node* head = new Node(7);
    Node* second = new Node(11);
    Node* third = new Node(66);
    Node* fourth = new Node(900);

    // Initialize node links
    head->next = second;
    second->next = third;
    third->next = fourth;
    fourth->next = nullptr;

    // Print the original list
    cout << "Original Linked List:" << endl;
    linkedListTraversal(head);

    // Reverse the linked list
    head = reverseLinkedList(head);

    // Print the reversed list
    cout << "\nReversed Linked List:" << endl;
    linkedListTraversal(head);

    // Free allocated memory
    delete fourth;
    delete third;
    delete second;
    delete head;

    return 0;
}
