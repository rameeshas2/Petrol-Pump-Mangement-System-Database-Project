#include <iostream>
using namespace std;

struct Node{
    int data;
    Node *left;
    Node *right;
};

class BST{
    public: 
    
    Node * root = NULL;

    void insertion(int data){
        Node * ptr = new Node();
        ptr->data = data;
        ptr->left = NULL;
        ptr->right = NULL;

        if(root == NULL){
            root = ptr;
            return;
        }

        Node * curr = root;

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

    bool searchRecursive(Node * n, int key){
        if(!n){
            cout<<"Data not found in BST!!\n";
            return false;
        }

        if(n){
            if(n->data == key){
                cout<<"Data was found: "<<key<<endl;
                return true;
            }
            else if(n->data < key){
                return searchRecursive(n->right, key);
            }
            else{
                return searchRecursive(n->left, key);
            }
        }
        return false;
    }

    Node * searchIterative(Node * nd, int val){
        while(nd != NULL){
            if(nd->data == val){
                cout<<"Data found: "<<val<<endl;
                return nd;
            }
            else if(nd->data > val){
                nd = nd->left;
            }
            else{
                nd = nd->right;
            }
        }
        cout<<"Value doesn't exist!!\n";
        return NULL;
    }

    void deleteNode(Node * curr, int key){
        Node * parent = NULL;
        while(curr != NULL && curr->data != key){
            parent = curr;
            if(curr->data < key){
                curr = curr->right;
                cout<<"Val found on right side of BST!!"<<key<<endl;
            }
            else{
                curr = curr->left;
                cout<<"Val found on left side of BST!!"<<key<<endl;
            }
        }

        if(curr == NULL){
            return;
        }

        //CASE 1: NO CHILD EXIST
        if(curr->left == NULL && curr->right == NULL){
            cout<<"CASE 1: NO CHILD EXIST \n";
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

        //CASE 2: ONLY LEFT CHILD EXIST
        else if(curr->right == NULL){
            cout<<"CASE 2: ONLY LEFT CHILD EXIST\n";
            if(curr ==  root){
                root = curr->left;
                return;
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

        // CASE 3: ONLY RIGHT CHILD EXIST
        else if(curr->left == NULL){
            cout<<"CASE 3: ONLY RIGHT CHILD EXIST\n";
            if(curr == root){
                root = curr->right;
                return;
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

        // CASE 4: BOTH LEFT AND RIGHT CHILDS EXIST
        else{
            cout<<"CASE 4: BOTH LEFT AND RIGHT CHILDS EXIST\n";
            Node * temp = curr->right;
            Node * tempParent = curr;

            while(temp->left != NULL){
                tempParent = temp;
                temp = temp->left;
            }

            curr->data = temp->data;

            if(tempParent->left == temp){
                tempParent->left = temp->right;
            }
            else{
                tempParent->right = temp->right;
            }
            delete temp;
        }
    }

    void display(Node * n){
        if(n){
            display(n->left);
            cout<<n->data<<" ";
            display(n->right);
        }
    }
};

int main() {
    BST b;
    b.insertion(70);
    b.insertion(90);
    b.insertion(30);
    b.insertion(60);
    b.insertion(20);
    b.insertion(10);
    b.insertion(100);

    b.display(b.root);
    
    cout<<endl;
    b.searchRecursive(b.root, 90);

    cout<<endl;
    b.searchIterative(b.root, 20);

    cout<<endl<<endl;
    b.deleteNode(b.root, 60);
    b.display(b.root);

    cout<<endl<<endl;
    b.deleteNode(b.root, 20);
    b.display(b.root);

    cout<<endl<<endl;
    b.deleteNode(b.root, 90);
    b.display(b.root);

    cout<<endl<<endl;
    b.deleteNode(b.root, 70);
    b.display(b.root);
    return 0;
}