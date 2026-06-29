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

void preOrder(struct Node *root){
    if(root != NULL){
        printf("%d ", root->data);
        preOrder(root->left);
        preOrder(root->right);
    }
}

void postOrder(struct Node *root){
    if(root != NULL){
        postOrder(root->left);
        postOrder(root->right);
        printf("%d ", root->data);
    }
}

void inOrder(struct Node *root){
    if(root != NULL){
        inOrder(root->left);
        printf("%d ", root->data);
        inOrder(root->right);
    }
}

int main(){
    struct Node *p = createNode(4);
    struct Node *p1 = createNode(3);
    struct Node *p2 = createNode(7);
    struct Node *p3 = createNode(2);
    struct Node *p4 = createNode(0);
    struct Node *p5 = createNode(5);

    /*
        4
       / \
      3   7
     / \ / \
    2  0 5  NULL
    
    */

    p->left = p1;
    p->right = p2;

    p1->left = p3;
    p1->right = p4;

    p2->left = p5;
    p2->right = NULL;

    // printf("PreOrder: ");
    // printf("Post-Order: ");
    printf("\nPre-Order: ");
    preOrder(p);
    printf("\nIn-Order: ");
    inOrder(p);
    printf("\nPost-Order: ");
    postOrder(p);
    printf("\n");
    return 0;
}