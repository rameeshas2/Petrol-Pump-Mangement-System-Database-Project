#include <stdio.h>
#include <stdlib.h>

struct Node{
    int data;
    struct Node * next;
};

void linkedListTraversal(struct Node * ptr){
    while(ptr != NULL){
        printf("Element: %d\n", ptr -> data);
        ptr = ptr -> next;
    } 
    printf("\n");
}

// CASE 1
struct Node * insertAtFirst(struct Node *head, int data){ //QUEUE
    struct Node *ptr = (struct Node*)malloc (sizeof(struct Node));
    ptr -> data = data;
    ptr -> next = head;
    return ptr;
}

// CASE 2
struct Node * insertAtIndex(struct Node *head, int data, int index){
    struct Node *ptr = (struct Node*)malloc (sizeof(struct Node));
    struct Node * p = head;
    
    int i = 0;
    while (i != index-1){
        p = p ->next;
        i++;
    }

    ptr -> data = data;
    ptr -> next = p ->next;
    p ->next = ptr;

    return head;
}

// CASE 3
struct Node * insertAtEnd(struct Node *head, int data){ //STACK
    struct Node *ptr = (struct Node*)malloc (sizeof(struct Node));
    ptr -> data = data;
    struct Node * p = head;

    while (p->next != NULL){
        p = p -> next;
    }
    
    p -> next = ptr;
    ptr -> next = NULL;
    return head;
}

// CASE 4
struct Node * insertAfterNode(struct Node *head, struct Node *prevNode, int data){
    struct Node *ptr = (struct Node*)malloc (sizeof(struct Node));
    ptr -> data = data;

    ptr->next = prevNode->next;
    prevNode -> next = ptr;

    return head;
}


int main() {
    struct Node * head;
    struct Node * second;
    struct Node * third;
    struct Node * fourth;

    // Allocate memory for nodes in the linked lists in Heap
    head = (struct Node *) malloc (sizeof(struct Node)); //Dynamic memory allocation
    second = (struct Node *) malloc (sizeof(struct Node));
    third = (struct Node *) malloc (sizeof(struct Node));
    fourth = (struct Node *) malloc (sizeof(struct Node));

    //Link first and second nodes
    head -> data = 7;
    head -> next = second;

    //Link second and third nodes
    second -> data = 11;
    second -> next = third;

    //Link third and fourth nodes
    third -> data = 66;
    third -> next = fourth; 

    //Terminate the list at the fourth node
    fourth -> data = 900;
    fourth -> next = NULL; //must be in capital

    printf("\tLink list before Insertion \n");
    linkedListTraversal(head);

    // head = insertAtFirst(head, 56); //naya head return
    
    // head = insertAtIndex(head, 56, 1); //index 0 k liye kaam nahi kre ga

    // head = insertAtEnd(head, 56); 

    head = insertAfterNode(head, second, 45);

    printf("\tLink list after Insertion \n");
    linkedListTraversal(head);

    return 0;
}