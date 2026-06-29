#include <stdio.h>
#include <stdlib.h> //malloc

struct stack{
    int size;
    int top;
    int * arr;
};

int isEmpty(struct stack * ptr){
    if(ptr->top == -1){
        return 1; //stack empty
    }
    else{
        return 0; //not empty
    }
}

int isFull(struct stack * ptr){
    if(ptr->top == ptr->size-1){ //79
        return 1; //stack not empty(full)
    }
    else{
        return 0; //stack empty(not full)
    }
}

int main() {
    // struct stack s;
    // s.size = 80;
    // s.top = -1;
    // s.arr = (int* ) malloc(s.size * (sizeof(int)));

    struct stack *s; //pass function + call by reference + structure change

    // s = (struct stack* ) malloc(s->size * (sizeof(struct stack)));

    // Allocate memory for the stack structure
    s = (struct stack* ) malloc(sizeof(struct stack));
    s->size = 6;
    s->top = -1;

    // Allocate memory for the stack's array
    s->arr = (int* ) malloc(s->size * (sizeof(int)));

    //Pushing element manually
    s->arr[0] = 4;
    s->top++;

    // Check if stack is empty
    if(isEmpty(s)){
        printf("The stack is empty");
    }
    else{
        printf("The stack is not empty");
    }

    return 0;
}