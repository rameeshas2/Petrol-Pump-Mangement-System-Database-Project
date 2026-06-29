#include <stdio.h>
#include <stdlib.h>

struct stack{
    int size;
    int top;
    int * arr;
};

int isFull(struct stack * ptr){
    if(ptr->top == ptr->size-1){
        return 1;
    }
    else{
        return 0;
    }
}

int isEmpty(struct stack * ptr){
    if(ptr->top == -1){
        return 1;
    }
    else{
        return 0;
    }
}

void push(struct stack * ptr, int val){
    if(isFull(ptr)){
        printf("Stack Overflow! Cannot push %d to the flow.\n\n", val);
    }
    else{
        // ptr->top++;
        ptr->arr[ptr->top++] = val;
    }
}

int pop(struct stack * ptr){
    if(isEmpty(ptr)){
        printf("Stack Underflow! Cannot pop to the flow!\n\n");
        return -1; //assuming k -1 hamari stack mein nahi hai
    }
    else{
        int val = ptr->arr[--ptr->top];
        // ptr->top--;
        return val;
    }
}

int main() {
    struct stack *sp = (struct stack* ) malloc (sizeof(struct stack)); //1 size

    sp->size = 10;
    sp->top = -1;
    sp->arr = (int* )malloc(sp->size * sizeof(int)); //sp k size ka array

    printf("Stack has been created successfully\n");

    printf("Before Pushing, Full: %d \n", isFull(sp)); //initially 0
    printf("Before Pushing, Empty: %d \n\n", isEmpty(sp)); //initially 1

    push(sp, 1); //10 dafa push -> 1
    push(sp, 2);
    push(sp, 3);
    push(sp, 4);
    push(sp, 5);
    push(sp, 6);
    push(sp, 7);
    push(sp, 8);
    push(sp, 9);
    push(sp, 10); //pushed 10 values
    push(sp, 11); // Stack overflow since the size of the stack is 10 ->pop mein ignore

    printf("After Pushing, Full: %d \n", isFull(sp)); 
    printf("After Pushing, Empty: %d \n\n", isEmpty(sp)); 

    printf("Popped %d from the stack\n", pop(sp)); //LIFO
    printf("Popped %d from the stack\n", pop(sp)); //LIFO
    printf("Popped %d from the stack\n", pop(sp)); //LIFO

    return 0;
}