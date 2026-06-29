#include <stdio.h>
#include <stdlib.h>

struct circularQueue{
    int size;
    int f;
    int r;
    int *arr;
};

int isEmpty(struct circularQueue * q){
    if(q->r == q->f){
        return 1;
    }
    return 0;
}

int isFull(struct circularQueue * q){
    if((q->r+1) % (q->size) == q->f ){ //if -1 toh kabhi f k brabar nahi ho ga
    return 1;
    }
    else{
    return 0;
    }
}

void enqueue(struct circularQueue * q, int val){
    if(isFull(q)){
        printf("Queue Overflow!\n");
    }
    else{
        q->r = (q->r + 1) % q->size;
        q->arr[q->r] = val;
        printf("Enqueued element: %d\n", val);
    }
}

int dequeue(struct circularQueue * q){
    int val = -1;
    if(isEmpty(q)){
        printf("Queue Underflow!\n");
    }
    else{
        q->f = (q->f + 1) % q->size;
        val = q->arr[q->f];
    }
    return val;
}

int firstVal(struct circularQueue * q){
    return q->arr[q->f +1];
}

int lastVal(struct circularQueue * q){
    return q->arr[q->r];
}

int peek(struct circularQueue * q, int i){
    int arrInd = q->f + i;
    if(arrInd > q->r || arrInd <= q->f){
        printf("Invalid val!!\n");
    }
    return q->arr[arrInd];

}

// void printQueue(struct circularQueue *q){
//     if(isEmpty(q)){
//         printf("No val!!");
//     }
//     else{
//         printf("Elements of Queue are: ");
//         for(int i = q->f + 1; i <= q->r; i++){
//             printf("%d ", q->arr[i]);
//         }
//             printf("\n");
//     }
// }

int main() {
    struct circularQueue q;
    q.size = 4;
    q.f = q.r = 0; //agar -1 krte hain toh queue kabhi full hi nahi ho gi
    q.arr = (int * )malloc(q.size *(sizeof(int)));

    enqueue(&q, 1);
    enqueue(&q, 2);
    enqueue(&q, 3);
    enqueue(&q, 4);

    // printQueue(&q);

    printf("\nDequeuing element: %d \n", dequeue(&q));
    printf("Dequeuing element: %d \n", dequeue(&q));
    printf("Dequeuing element: %d \n", dequeue(&q));
    printf("Dequeuing element: %d \n\n", dequeue(&q));
    enqueue(&q, 157);
    enqueue(&q, 257);
    enqueue(&q, 357);
    printf("\nDequeuing element: %d \n", dequeue(&q));
    // printf("\nDequeuing element: %d \n", dequeue(&q));
    enqueue(&q, 1057);
        
    // Print the queue after dequeuing
    // printQueue(&q);

    if(isEmpty(&q)){
        printf("Queue is Empty\n");
    }

    if(isFull(&q)){
        printf("Queue is Full\n");
    }

    // for (int i = 1; i <= (q.r-q.f); i++){
    //     printf("The value at postion %d is: %d\n", i, peek(&q, i));
    // }
    

    // printf("\n");
    printf("\nFirst Value: %d \n", firstVal(&q));
    printf("Last Value: %d \n", lastVal(&q));
    return 0;
}