#include <stdio.h>
#include <stdlib.h>

struct Node{
    int data;
    struct Node *left;
    struct Node *right;
};

struct Node *createNode(int data){
    struct Node *n = (struct Node*)malloc(sizeof(struct Node));
    n->data = data;
    n->left = NULL;
    n->right = NULL;
    printf("%d ", n->data);
    return n;
}

void inOrder(struct Node *root){
    if(root != NULL){
        inOrder(root->left);
        printf("%d ", root->data);
        inOrder(root->right);
    }
}

int isBST(struct Node *root){
    static struct Node *prev = NULL;
    if(root != NULL){
        if(!isBST(root->left)){
            return 0;
        }
        if(prev != NULL && root->data <= prev->data){
            return 0;
        }
        prev = root;
        return isBST(root->right);
    }
    else{
        return 1;
    }
}

void insert(struct Node *root, int key){
    struct Node *prev = NULL;
    while(root != NULL){
        prev = root;
        if(key == root->data){
            printf("Cannot insert, %d already exist in BST!!\n ", key);
            return;
        }
        else if(key < root->data){
            root = root->left;
        }
        else{
            root = root->right;
        }
    }

    struct Node *new = createNode(key);
    if(key < prev->data){
        prev->left = new;
        printf("\n%d inserted as the left child of %d\n", key, prev->data);
    } 
    else{
        prev->right = new;
        printf("\n%d inserted as the right child of %d\n", key, prev->data);
    }

    // printf("\nInserted %d into BST.\n", key);
}

struct Node* inOrderPredecessor(struct Node* root){
    root = root->left;
    while(root->right != NULL){
        root = root->right;
    }
    return root;
}

struct Node* deleteNode(struct Node *root, int value){
    struct Node*iPre;

    if(root == NULL){
        return NULL;
    }
    if(root->left == NULL && root->right == NULL){
        free(root);
        return NULL;
    }

    //Search for the node to be deleted 
    if(value < root->data){
        root->left = deleteNode(root->left, value);
    }
    else if(value > root->data){
        root->right = deleteNode(root->right, value);
    }
    //Deletion strategy when node is found
    else{
        iPre = inOrderPredecessor(root);
        root->data = iPre->data;
        root->left = deleteNode(root->left, iPre->data);
    }

    return root;
}

int main() {
    struct Node *n = createNode(20);
    struct Node *n1 = createNode(10);
    struct Node *n2 = createNode(30);
    struct Node *n3 = createNode(5);
    struct Node *n4 = createNode(15);
    struct Node *n5 = createNode(25);
    struct Node *n6 = createNode(40);
    struct Node *n7 = createNode(3);

    /*
         20
        /  \
       10   30
      / \   / \
     5  15 25 40
    /
   3

    */

   //Linking nodes
    n->left = n1;
    n->right = n2;

    n1->left = n3;
    n1->right = n4;
    n3->left = n7;

    n2->left = n5;
    n2->right = n6;

    printf("\nIn-Order Traversal: ");
    inOrder(n);
    printf("\n");
 
    if(isBST(n)){
        printf("This is a BST!!\n");
    }
    else{
        printf("This is not a BST!!\n");
    }

        // Taking input from the user
    int deleteValue;
    printf("\nEnter the value to delete: ");
    scanf("%d", &deleteValue);

    // Deleting the node
    printf("\n| Data to be deleted is: %d |\n", deleteValue);
    n = deleteNode(n, deleteValue);  // Update the root pointer

    // Displaying the tree after deletion
    printf("\nIn-Order Traversal after deletion: ");
    inOrder(n);
    printf("\n");

    // int key;
    // printf("Enter the key to search: ");
    // scanf("%d", &key);
    
    // struct Node * s = search(n, key);
    // if(s != NULL){
    //     printf("Key found in BST: %d", s->data);
    // }
    // else{
    //     printf("Key not found\n");
    // }

    // insert(n, 70);
    // insert(n, 15);
    // printf("\nIn-Order Traversal: ");
    // inOrder(n);
    // printf("\n");

    // deleteNode(n, 5);
    // printf("\n| Data to be delete is: %d |\n", n->data);
    // inOrder(n);

    return 0;
}