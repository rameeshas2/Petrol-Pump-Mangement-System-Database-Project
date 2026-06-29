#include <stdio.h>
#include <stdlib.h> //malloc
#include <string.h> //string

struct stack{
    int size;
    int top;
    char * arr;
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

void push(struct stack * ptr, char val){
    if(isFull(ptr)){
        printf("Stack Overflow! Cannot push %d to the flow.\n\n", val);
    }
    else{
        ptr->top++;
        ptr->arr[ptr->top] = val;
    }
}

char pop(struct stack * ptr){
    if(isEmpty(ptr)){
        printf("Stack Underflow! Cannot pop to the flow!\n\n");
        return -1;
    }
    char val = ptr->arr[ptr->top];
    ptr->top--;
    return val;
}

char stackTop(struct stack * sp){
    return sp->arr[sp->top];
}

int precedence(char ch){
    if(ch == '*' || ch == '/'){
        return 3;
    }
    else if(ch == '+' || ch == '-'){
        return 2;
    }
    else{
        return 0;
    }
}

int isOperator(char ch){
    if(ch == '+' || ch == '-' || ch == '*' || ch == '/'){
        return 1;
    }
    return 0;
}

char * infixToPostfix(char * infix){
    struct stack * sp = (struct stack * )malloc (sizeof(struct stack));
    sp->size = 100;
    sp->top = -1;
    sp->arr = (char * )malloc (sp->size * sizeof(char));

    char * postfix = (char * ) malloc ((strlen(infix)+1) * sizeof(char));
    // strlen(infix) will return 7. 0-6->(char), '\0'->7
    // strlen(infix)+1-> 1 se 8 tak ki space, 0-7 array mein

    int i = 0; //Track infix traversal
    int j = 0; // Track postfix addition

    while(infix[i] != '\0'){
        if(!isOperator(infix[i])){
            postfix[j] = infix[i];
            i++;
            j++;
        }
        else{
            if(precedence(infix[i]) > precedence(stackTop(sp))){
                push(sp, infix[i]);
                i++; // agle character ko dekho
            }
            else{
                postfix[j] = pop(sp);
                j++;
            }
        }
    }

    while(!isEmpty(sp)){
        postfix[j] = pop(sp);
        j++;
    }
    postfix[j] = '\0'; //akhri character null k brabar
    return postfix;

}

int main(){
    char * infix = "a-b+t/s";
    // char * infix = "x-y/z-k*d";
    printf("Postfix is: %s", infixToPostfix(infix)); // string print
    return 0;
}

//-> The function strlen in both C and C++ is used to calculate the length
//  of a null-terminated string (i.e., the number of characters before 
//  the terminating \0 character). 
//-> It is part of the <cstring> or <string.h> header.

// strlen is used to determine the length of a string (excluding the 
// null terminator) for dynamic memory allocation or string manipulation.

// Index:   0  1  2  3  4  5  6  7
// Postfix: _  _  _  _  _  _  _  \0

