#include <stdio.h>
#include <stdlib.h>

struct queue{
    int size;
    int f;
    int r;
    int * arr;
};

int isFull(struct queue * q){
    if(q->r == q->size-1){
        return 1;
    }
    return 0;
}

int isEmpty(struct queue * q){
    if(q->r == q->f){
        return 1;
    }
    return 0;
}

void enqueue(struct queue * q, int val){
    if(isFull(q)){
        printf("The Queue is Full!");
    }
    else{
        q->r++;
        q->arr[q->r] = val;
    }
}

int dequeue(struct queue * q){
    int a = -1;

    if(isEmpty(q)){
        printf("The Queue is Empty!");
    }
    else{
        q->f++;
        a = q->arr[q->f];
        // return q->arr[q->f];
    }
    return a;
}

int firstValue(struct queue * q){
    return q->arr[q->f +1];
}

int lastValue(struct queue * q){
    return q->arr[q->r];
}

int peek(struct queue * q, int i){
    int arrInd = q->f +i;
    if(arrInd > q->r || arrInd <= q->f){
        printf("Invalid position for queue!");
    }
    else
    return q->arr[arrInd];

}

void printQueue(struct queue* q) {
    if (isEmpty(q)) {
        printf("Queue is Empty\n");
    } else {
        printf("Queue elements are: ");
        for (int i = q->f + 1; i <= q->r; i++) {
            printf("%d ", q->arr[i]);
        }
        printf("\n");
    }
}

int main() {
    struct queue q;
    q.size = 10;
    q.f = q.r = -1;
    q.arr = (int * )malloc (q.size * (sizeof(int))); 

    // Enqueue few elements
    enqueue(&q, 1); //FIFO
    enqueue(&q, 2);
    enqueue(&q, 3);
    enqueue(&q, 4);
    // enqueue(&q, 5);
    // enqueue(&q, 6);

    printQueue(&q);

    printf("\nDequeuing element: %d \n", dequeue(&q));
    printf("Dequeuing element: %d \n\n", dequeue(&q));
    printf("Dequeuing element: %d \n\n", dequeue(&q));
    printf("Dequeuing element: %d \n\n", dequeue(&q));
        
    // Print the queue after dequeuing
    printQueue(&q);

    if(isEmpty(&q)){
        printf("Queue is Empty\n");
    }

    if(isFull(&q)){
        printf("Queue is Full\n");
    }

    enqueue(&q, 57);
    printf("\n");

    for(int i = 1; i <= (q.r-q.f) ; i++){
        printf("The value at position %d is: %d\n", i, peek(&q, i));
    }

    printf("\nFirst Value: %d \n", firstValue(&q));
    printf("Last Value: %d \n", lastValue(&q));

    return 0;
}

//size =4
// f=r &also r=size-1(both cond empty full satisfied)
// cannot enter any more element even if all values are dequeued