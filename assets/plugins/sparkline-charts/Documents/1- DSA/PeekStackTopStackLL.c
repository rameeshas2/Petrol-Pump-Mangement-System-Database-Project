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

int peek(int pos){
    struct Node * ptr = top;

    for(int i = 0; (i < pos-1 && ptr != NULL) ; i++){ //1- return 7 as 0<0 cond false
        ptr = ptr->next;
    }

    if(ptr != NULL){
        return ptr->data;
    }
    else{
        return -1;
    }
}

int stackTop(){
    return top->data;
}

int stackBottom(struct Node * top){
    struct Node * ptr = top;

    while (ptr->next != NULL){
        ptr = ptr->next;
    }
    return ptr->data;  
}

int main() {
    top = push(top, 28); // bottom
    top = push(top, 18);
    top = push(top, 15); 
    top = push(top, 7); // top

    // int element = pop(top); // 7 pop out
    
    printf("Linked List elements are: \n\n");
    linkedListTraversal(top);
    printf("\n\n");

    for (int i = 1; i <= 4; i++){ //index 1 se start
        printf("Value at position %d is: %d\n", i, peek(i));
        
    }

    printf("Stack Top: %d\n", stackTop());
    printf("Stack Bottom: %d\n", stackBottom(top));
    
    return 0;
}