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

struct Node *searchIterative(struct Node *root, int key){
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

    int key;
    printf("Enter the key to search: ");
    scanf("%d", &key);
    
    struct Node * s = searchIterative(n, key);
    if(s != NULL){
        printf("Key found in BST: %d", s->data);
    }
    else{
        printf("Key not found\n");
    }

    return 0;
}