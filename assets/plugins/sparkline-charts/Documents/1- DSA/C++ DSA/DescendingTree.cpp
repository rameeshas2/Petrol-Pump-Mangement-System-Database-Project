#include <iostream>
using namespace std;

struct Node {
    int data;
    Node *left;
    Node *right;
};

class BST {
public:
    Node *root = NULL;

    void insertNode(int data) {
        Node *ptr = new Node();
        ptr->data = data;
        ptr->left = NULL;
        ptr->right = NULL;

        if (!root) { 
            root = ptr;
            return;
        }

        Node *curr = root;

        while (true) {
            if (curr->data < data) {
                if (!curr->right) {
                    curr->right = ptr;
                    return;
                }
                curr = curr->right;
            } else {
                if (!curr->left) {
                    curr->left = ptr;
                    return;
                }
                curr = curr->left;
            }
        }
    }

    Node *searchNode(Node *n, int val) {
        if (!n) {
            cout << "Value '" << val << "' not found in Binary Search Tree\n";
            return NULL;
        }
        if (n->data == val) {
            cout << "Value '" << val << "' was found in Binary Search Tree\n";
            return n;
        }
        else if (val < n->data) {
            return searchNode(n->left, val); // Search in the left subtree
        }
        else{
            return searchNode(n->right, val);  // Search in the right subtree
        }
    }

    // Function for in-order traversal (ascending order)
    void display(Node *n) {
        if (n) {
            display(n->left);
            cout << n->data << " ";
            display(n->right);
        }
    }

    // Function for reverse in-order traversal (descending order)
    void displayReverse(Node *n) {
        if (n) {
            displayReverse(n->right);
            cout << n->data << " ";
            displayReverse(n->left);
        }
    }
};

// Main function
int main() {
    BST t;

    // Insert nodes into the BST
    t.insertNode(5);
    t.insertNode(3);
    t.insertNode(7);
    t.insertNode(2);
    t.insertNode(4);
    t.insertNode(6);
    t.insertNode(8);
    t.insertNode(1);

    cout << "In-Order Traversal of tree: ";
    t.display(t.root);
    cout << endl<<endl;

    t.searchNode(t.root, 8);
    t.searchNode(t.root, 100);

    return 0;
}
