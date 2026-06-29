#include <stdio.h>
#include <stdlib.h>

struct Node{
    int data;
    struct Node * next;
};

struct Node * top = NULL;

void linkedListTraversal(struct Node * ptr){
    while(ptr != NULL){
        printf("Element: %d\n", ptr -> data);
        ptr = ptr -> next;
    }
}

int isEmpty(struct Node * top){
    if(top == NULL){
        return 1;
    }
    return 0;
}

int isFull(struct Node * top){
    struct Node * p = (struct Node * )malloc(sizeof(struct Node));
    if(p == NULL)
    return 1;
    else
    return 0;
}

struct Node * push(struct Node * top, int x){
    if(isFull(top)){
        printf("Stack Overflow!!\n");
    }
    else{
        struct Node * n = (struct Node *)malloc(sizeof(struct Node));
        n->data = x;
        n->next = top;
        top = n;
        return top;
    }
}

int pop(struct Node * tp){ // local and global variable same name k nahi hone chahiye
    if(isEmpty(tp)){
        printf("Stack Underflow!!\n");
        return -1;
    }
    else{
        struct Node * n = tp;
        top = (tp)->next; //pehle ye dereference ho jaye phir iska next
        int x = n->data;
        free(n);
        return x;
    }
}

int main() {
    top = push(top, 1); // bottom
    top = push(top, 2);
    top = push(top, 78); //top
    printf("Linked List elements are: \n");
    linkedListTraversal(top);

    int element1 = pop(top); 
    int element2 = pop(top); 
    printf("\nPopped element are: %d, %d\n\nLinked List elements are: \n", element1, element2);

    linkedListTraversal(top);
    return 0;
}