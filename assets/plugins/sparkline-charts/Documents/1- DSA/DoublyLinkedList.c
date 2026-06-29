#include <stdio.h>
#include <stdlib.h>

struct Node{
    int data;
    struct Node * prev;
    struct Node * next;
};

void linkedListTraversalNext(struct Node * ptr){
    while (ptr != NULL){
        printf("Element: %d\n", ptr->data);
        ptr = ptr->next;
    }
    printf("\n");
}

void linkedListTraversalPrev(struct Node * ptr){
    while (ptr != NULL){
        printf("Element: %d\n", ptr->data);
        ptr = ptr->prev;
    }
    printf("\n");
}

// Node * 

int main() {
    struct Node * head = (struct Node*) malloc (sizeof(struct Node));
    struct Node * second = (struct Node*) malloc (sizeof(struct Node));
    struct Node * third = (struct Node*) malloc (sizeof(struct Node));
    struct Node * fourth = (struct Node*) malloc (sizeof(struct Node));

    head->data = 4;
    head->prev = NULL;
    head->next = second;

    second->data = 3;
    second->prev = head;
    second->next = third;

    third->data = 8;
    third->prev = second;
    third->next = fourth;

    fourth->data = 11;
    fourth->prev = third;
    fourth->next = NULL;

    linkedListTraversalNext(head);
    linkedListTraversalPrev(fourth);

    return 0;
}