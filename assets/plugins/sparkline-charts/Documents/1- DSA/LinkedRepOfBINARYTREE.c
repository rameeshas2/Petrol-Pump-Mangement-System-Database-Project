#include <stdio.h>
#include <stdlib.h>

struct Node{
    int data;
    struct Node * left; 
    struct Node * right; 
};

struct Node * createNode(int data){
    struct Node * n;
    n = (struct Node *)malloc(sizeof(struct Node));
    n->data = data;
    n->left = NULL;
    n->right = NULL;
    printf("%d ", n->data);
    return n;
}

int main() {
    struct Node * p = (struct Node *)malloc(sizeof(struct Node));
    p->data = 1;
    p->left = NULL;
    p->right = NULL;

    struct Node * p1 = (struct Node *)malloc(sizeof(struct Node));
    p1->data = 2;
    p1->left = NULL;
    p1->right = NULL;

    struct Node * p2 = (struct Node *)malloc(sizeof(struct Node));
    p2->data = 3;
    p2->left = NULL;
    p2->right = NULL;

    //Linking left and right node
    p->left = p1;
    p->right = p2;

    return 0;
}