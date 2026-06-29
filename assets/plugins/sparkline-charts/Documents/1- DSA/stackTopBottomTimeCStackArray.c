#include <stdio.h>
#include <stdlib.h>

struct stack{
    int size;
    int top;
    int * arr;
};

int isEmpty(struct stack * ptr){
    if(ptr->top == -1){
        return 1;
    }
    return 0;
}

int isFull(struct stack * ptr){
    if(ptr->top == ptr->size -1){
        return 1;
    }
    return 0;
}

void push(struct stack * ptr, int val){
    if(isFull(ptr)){
        printf("Stack Overflow! Cannot push %d to the flow.\n\n", val);
    }
    else{
        ptr->top++;
        ptr->arr[ptr->top] = val;
    }
}

int pop(struct stack * ptr){
    if(isEmpty(ptr)){
        printf("Stack Underflow! Cannot pop to the flow!\n\n");
        return -1;
    }
    int val = ptr->arr[ptr->top];
    ptr->top--;
    return val;
}

int peek(struct stack * sp, int i){
    int arrInd = sp->top - i + 1;
    if(arrInd < 0){
        printf("Invalid position for stack\n");
        return -1;
    }
    else{
        return sp->arr[arrInd]; 
    }
}

int stackTop(struct stack * sp){
    return sp->arr[sp->top];
}

int stackBottom(struct stack * sp){
    return sp->arr[0];
}

int main() {
    struct stack * s = (struct stack *) malloc(sizeof(struct stack));
    s->size = 50;
    s->top = -1;
    s->arr = (int *) malloc (s->size* (sizeof(int)));

    printf("Stack has been created successfully\n");

    printf("Before Pushing, Full: %d \n", isFull(s)); //initially 0
    printf("Before Pushing, Empty: %d \n\n", isEmpty(s)); //initially 1

    push(s, 1);
    push(s, 2);
    push(s, 3);
    push(s, 4);
    push(s, 5);
    push(s, 6);
    push(s, 7);
    push(s, 8);
    push(s, 9);
    push(s, 10); //pushed 10 values
    push(s, 11); // Stack overflow since the size of the stack is 10 ->pop mein ignore
    push(s, 12); 
    push(s, 13); 


    printf("After Pushing, Full: %d \n", isFull(s)); 
    printf("After Pushing, Empty: %d \n\n", isEmpty(s)); 

    printf("Popped %d from the stack\n", pop(s));
    printf("Popped %d from the stack\n\n", pop(s));

    for (int j = 1; j <= s->top + 1; j++){
        printf("The value at position %d is: %d \n", j, peek(s, j));
    }

    printf("\nThe topmost value of this stack is %d \n", stackTop(s));
    printf("The bottommost value of this stack is %d \n", stackBottom(s));
    // 9, 10 popped
    return 0;
} 