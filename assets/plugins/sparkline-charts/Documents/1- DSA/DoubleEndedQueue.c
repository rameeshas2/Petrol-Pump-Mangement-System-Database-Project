#include <stdio.h>
#include <stdlib.h>

struct DEqueue{
    int size;
    int f;
    int r;
    int * arr;
};

int isFull(struct DEqueue * q){
    if(q->r == q->size-1){
        return 1;
    }
    return 0;
}

int isEmpty(struct DEqueue * q){
    if(q->r == q->f){
        return 1;
    }
    return 0;
}

void enqueueRear(struct DEqueue * q, int val){
    if(isFull(q)){
        printf("The Queue is Full!");
    }
    else{
        q->r++;
        q->arr[q->r] = val;
    }
}

void enqueueFront(struct DEqueue * q, int val){
    if(isFull(q)){
        printf("The Queue is Full!");
    }
    else{
        q->arr[q->f] = val;
        q->f--;
    }
}

int dequeueFront(struct DEqueue * q){
    int a = -1;

    if(isEmpty(q)){
        printf("The Queue is Empty!");
    }
    else{
        q->f++;
        a = q->arr[q->f];
    }
    return a;
}

int dequeueRear(struct DEqueue * q){
    int a = -1;

    if(isEmpty(q)){
        printf("The Queue is Empty!");
    }
    else{
        a = q->arr[q->r];
        q->r--;
    }
    return a;
}

int firstValue(struct DEqueue * q){
    return q->arr[q->f +1];
}

int lastValue(struct DEqueue * q){
    return q->arr[q->r];
}

int peek(struct DEqueue * q, int i){
    int arrInd = q->f +i;
    if(arrInd > q->r || arrInd <= q->f){
        printf("Invalid position for queue!");
    }
    else
    return q->arr[arrInd];

}

void printQueue(struct DEqueue* q) {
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
    struct DEqueue q;
    q.size = 100;
    q.f = q.r = -1;
    q.arr = (int * )malloc (q.size * (sizeof(int))); 

    // Enqueue few elements
    enqueueFront(&q, 1); //FIFO
    enqueueFront(&q, 2);
    enqueueRear(&q, 300);
    enqueueRear(&q, 400);
    enqueueFront(&q, 5);
    enqueueRear(&q, 600);
    // enqueue(&q, 5);
    // enqueue(&q, 6);

    printQueue(&q);

    printf("\nDequeuing element: %d \n", dequeueRear(&q));
    printf("Dequeuing element: %d \n\n", dequeueRear(&q));
    printf("Dequeuing element: %d \n\n", dequeueFront(&q));
    printf("Dequeuing element: %d \n\n", dequeueFront(&q));
        
    // Print the queue after dequeuing
    printQueue(&q);

    if(isEmpty(&q)){
        printf("Queue is Empty\n");
    }

    if(isFull(&q)){
        printf("Queue is Full\n");
    }

    enqueueFront(&q, 1000);
    enqueueRear(&q, 2000);
    enqueueFront(&q, 3000);
    printf("\n");

    for(int i = 1; i <= (q.r-q.f) ; i++){
        printf("The value at position %d is: %d\n", i, peek(&q, i));
    }

    printf("\nFirst Value: %d \n", firstValue(&q));
    printf("Last Value: %d \n", lastValue(&q));

    return 0;
}