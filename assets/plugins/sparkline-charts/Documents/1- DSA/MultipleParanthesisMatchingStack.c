#include <stdio.h>
#include <stdlib.h> //malloc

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

int match(char a, char b){
    if(a == '{' && b =='}'){
        return 1;
    }
    if(a == '[' && b ==']'){
        return 1;
    }
    if(a == '(' && b ==')'){
        return 1;
    }
    return 0;
}

int parenthesisMatch(char * exp){ //str len-> iska size pata krne k liye
    // Create and initialize the stack
    struct stack * sp = (struct stack *)malloc(sizeof(struct stack));;
    sp->size = 10;
    sp->top = -1;
    sp->arr = (char* ) malloc(sp->size * (sizeof(char)));

    char popped_char;

    for (int i = 0; exp[i] != '\0'; i++){
        if(exp[i] == '(' || exp[i] == '[' || exp[i] == '{'){
            push(sp, exp[i]);
        }
        else if (exp[i] == ')' || exp[i] == ']' || exp[i] == '}'){
            if(isEmpty(sp)){
                return 0;
            }
            popped_char = pop(sp);
            if(!match(popped_char, exp[i])){ //exp[i] se match krna hai
                return 0;
            }
        }
        
    }

    if(isEmpty(sp)){
        return 1;
    }
    else{
        return 0;
    }
}

int main() {//sirf parenthesis matching k liye hain ->((8)(*--9)) INVALID
    char * exp = "[((8){*](-9)})"; //expression ki validity ko nahi batata

    if(parenthesisMatch(exp)){
        printf("The parenthesis is balanced");
    }
    else{
        printf("The parenthesis is not balanced");
    }

    return 0;
}