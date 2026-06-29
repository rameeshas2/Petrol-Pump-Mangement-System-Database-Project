#include <stdio.h>
#include <stdlib.h>

struct Node{
    int data;
    struct Node * next;
};

struct Node * f = NULL;
struct Node * r = NULL;

void linkedListTraversel(struct Node * ptr){
    printf("Printing the elements of this linked list: ");
    while(ptr != NULL){
        printf(" %d ", ptr->data);
        ptr = ptr->next;
    }printf("\n");
}

void enqueue(int val){
    struct Node * n = (struct Node *)malloc (sizeof(struct Node));
    if(n == NULL){
        printf("Queue is Full\n");
    }
    else{
        n->data = val;
        n->next = NULL;
        if(f == NULL || r == NULL){ //sirf ek element add
            f = r = n;
        }
        else{
            r->next = n;
            r = n;
        }
    }
}

int dequeue(){
    int val = -1;
    struct Node * ptr = f;
    if(f == NULL){
        printf("Queue is Empty!\n");
    }
    else{
        f = f->next;
        val = ptr->data;
        free(ptr);
    }
    return val;
}

int firstVal(){
    if(f != NULL){
        return f->data;
    }
    else{
        printf("Queue Empty!\n");
        return -1;
    }
}

int lastVal(){
    if(r != NULL){
        return r->data;
    }
    else{
        printf("Queue Empty!\n");
        return -1;
    }
}

int peek(int i) {
    struct Node *ptr = f;
    int index = 1; // Position index starts from 1

    while (ptr != NULL) {
        if (index == i) {
            return ptr->data;
        }
        ptr = ptr->next;
        index++;
    }
    
    printf("Invalid position!!\n");
    return -1; // Invalid position
}

int main() { //if f r written ther no print value

    linkedListTraversel(f);
    printf("\nDequeuing Value : %d\n", dequeue());

    enqueue(1);
    enqueue(2);
    enqueue(3);
    enqueue(4);
    enqueue(5);
    linkedListTraversel(f);



    printf("\nDequeuing Value : %d\n", dequeue());
    for (int i = 1; i <= 4; i++) {
        printf("The value at position %d is: %d\n", i, peek(i));
    }
    // printf("Dequeuing Value : %d\n", dequeue());
    // printf("Dequeuing Value : %d\n", dequeue());

    printf("\nFirst value in the queue: %d\n", firstVal());
    printf("Last value in the queue: %d\n\n", lastVal());

    linkedListTraversel(f);

    return 0;
}