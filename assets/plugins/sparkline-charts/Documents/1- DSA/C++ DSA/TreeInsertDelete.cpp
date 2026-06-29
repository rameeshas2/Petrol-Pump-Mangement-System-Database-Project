#include <iostream>
using namespace std;

struct Node{
    int data;
    Node *left;
    Node *right;
};

class BST{
    public:
        Node *root = NULL;
 
        void insertNode(int data){
            Node *ptr = new Node();
            ptr->data = data;
            ptr->left = NULL;
            ptr->right = NULL;

            if(!root){ //root == NULL
                root = ptr;
                return;
            }

            Node *curr = root;

            while(true){
                if(curr->data < data){
                    if(!curr->right){
                        curr->right = ptr;
                        return;
                    }
                    curr = curr->right;
                }
                else{
                    if(!curr->left){
                        curr->left = ptr;
                        return;
                    }
                    curr = curr->left;
                }
            }
        }

        Node *searchIterative(Node *root, int key){
            while(root != NULL){
                if(root->data == key){
                    return root;
                }
                else if(root->data > key){
                    root = root->left;
                }
                else{
                    root = root->right;
                }
            }
            return NULL;
        }

        bool searchSC(Node * n, int val){
            while(n != NULL){
                if(n->data == val){
                    cout<<"Value "<<val<<" was found in tree!!\n";
                    return true;
                }
                else if(n->data < val){
                    n = n->right;
                }
                else{
                    n = n->left;
                }
            }
            cout<<"Value "<<val<<" was not found in tree!!\n";
            return false;
        }

        bool search(Node *n, int val){
            if(!n){
                cout<<"Value "<<val<<" was not found in tree!!\n";
                return false;
            }

            if(n){
                if(n->data == val){
                    cout<<"Value "<<val<<" was found in tree!!\n";
                    return true;
                }
                else if(n->data < val){
                    return search(n->right, val);
                }
                else{
                    return search(n->left, val);
                }
            }
            return false;
        }

        void deleteNode(Node *curr, int key){
            Node *parent = NULL;

            while(curr != NULL && curr->data != key){
                parent = curr;
                if(key < curr->data){
                    curr = curr->left;
                }
                else{
                    curr = curr->right;
                }
            } 

            if(curr == NULL){
                return;
            }

            // Case 1: NO L/R childs
            if(curr->left == NULL && curr->right == NULL){
                if(curr == root){
                    root = NULL;
                    return;
                }
                else{
                    if(parent->left == curr){
                        parent->left = NULL;
                    }
                    else{
                        parent->right = NULL;
                    }
                }
                delete curr;
            }

            //Case 2: Only Left child
            else if(curr->right == NULL){
                if(curr == root){
                    root = curr->left;
                }
                else{
                    if(parent->left == curr){
                        parent->left = curr->left;
                    }
                    else{
                        parent->right = curr->left;
                    }
                }
                delete curr;
            }

            // Case 3: Only R child
            else if(curr->left == NULL){
                if(curr == root){
                    root = curr->right;
                }
                else{
                    if(parent->left == curr){
                        parent->left = curr->right;
                    }
                    else{
                        parent->right = curr->right;
                    }
                }
                delete curr;
            }

            // Case 4: Both L and R childs exist
        else {
            Node *temp = curr->right; 
            Node *parentTemp = curr; 

            while (temp->left != NULL) {
                parentTemp = temp;
                temp = temp->left; // Go left until the smallest node is found
            }

            // Replace `curr`'s data with the successor's data
            curr->data = temp->data;

            // Remove the in-order successor node
            if (parentTemp->left == temp) {
                parentTemp->left = temp->right; // If `temp` has a right child, link it
            } else {
                parentTemp->right = temp->right; // Otherwise, unlink it from its parent
            }

            delete temp; 
        }

        }

        void display(Node *n){
            if(n){
                display(n->left);
                cout<<n->data<<" ";
                display(n->right);
            }
        }

        void displayR(Node * n){
            if(n != NULL){
                displayR(n->right);
                cout<<n->data<<" ";
                displayR(n->left);
            }
        }
};

int main(){
    BST t;
    t.insertNode(11);
    t.insertNode(2);
    t.insertNode(93);
    t.insertNode(40);
    t.insertNode(5);

    
    cout << "Initial tree (In-Order Traversal): ";
    t.display(t.root);
    cout << endl;

    t.deleteNode(t.root, 2); 
    cout << "Tree after deleting 2: ";
    t.display(t.root);
    cout << endl;

    t.deleteNode(t.root, 40); 
    cout << "Tree after deleting 40: ";
    t.display(t.root);
    cout << endl;


    t.search(t.root, 11);
    Node * res = t.searchIterative(t.root, 5);
    if(res != NULL){
        cout<<"Value was found "<<res->data<<endl;
    }
    else{
        cout<<"Value was not found "<<endl;
    }

    t.searchSC(t.root, 101);

    t.displayR(t.root);
    return 0;
}