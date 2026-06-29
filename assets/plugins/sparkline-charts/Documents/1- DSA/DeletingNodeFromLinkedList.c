#include <stdio.h>
#include <stdlib.h>

struct Node{
    int data;
    struct Node * next;
};

void linkedListTraversal(struct Node * ptr){
    while (ptr != NULL){
        printf("Element: %d\n", ptr -> data);
        ptr = ptr -> next;
    }
    printf("\n");
}

// Case 1
struct Node * deleteFirstNode(struct Node * head){ //QUEUE
    struct Node * ptr = head;
    head = head ->next;
    free(ptr); // heap se memory delete
    return head;
}

// Case 2
struct Node * deleteAtIndex(struct Node * head, int index){
    struct Node * p = head;
    struct Node * q = head -> next;

    for(int i = 0; i < index-1 ; i++ ){
        p = p -> next;
        q = q -> next;
    }

    p -> next = q -> next;
    
    free(q);
    return head;
}

// Case 3
struct Node * deleteAtLast(struct Node * head){ //STACK
    struct Node * p = head;
    struct Node * q = head -> next;

    while(q->next != NULL){
        p = p -> next;
        q = q -> next;
    }

    p -> next = NULL;
    free(q);
    return head;
}

// Case 4
struct Node * deleteAtGivenValue(struct Node * head, int value){
    struct Node * p = head;
    struct Node * q = head -> next;

    while(q->data != value && q->next != NULL){ //agar q link list mein na mile to loop rokne k liye NULL
        p = p -> next;
        q = q -> next;
    }

    if(q->data == value){
        p->next = q->next;
        free(q);
    }
    
    free(q);
    return head;
}

int main() {
    struct Node * head = (struct Node*) malloc (sizeof(struct Node));
    struct Node * second = (struct Node*) malloc (sizeof(struct Node));
    struct Node * third = (struct Node*) malloc (sizeof(struct Node));
    struct Node * fourth = (struct Node*) malloc (sizeof(struct Node));

    head -> data = 4;
    head -> next = second;

    second -> data = 3;
    second -> next = third;

    third -> data = 8;
    third -> next = fourth;

    fourth -> data = 11;
    fourth -> next = NULL;

    printf("\tLinked List before Deletion\n");
    linkedListTraversal(head);

    // head = deleteFirstNode(head);// for deleting first element of the linked list

    // head = deleteAtIndex(head ,2);

    // head = deleteAtLast(head);

    head = deleteAtGivenValue(head, 8);

    printf("\tLinked List after Deletion\n");
    linkedListTraversal(head);
    return 0;
}