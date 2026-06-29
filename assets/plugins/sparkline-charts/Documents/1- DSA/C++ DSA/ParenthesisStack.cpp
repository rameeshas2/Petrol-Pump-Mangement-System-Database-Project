#include <iostream>
using namespace std;

class stack{
    public:
    int size;
    int top;
    char * arr;
};

int isEmpty(stack * ptr){
    if(ptr->top == -1){
        return 1;
    }
    return 0;
}

int isFull(stack * ptr){
    if(ptr->top == ptr->size-1){
        return 1;
    }
    return 0;
}

void push(stack * ptr, char x){
    if(isFull(ptr)){
        cout<<"Stack Overflow!!\n";
    }
    else{
        ptr->top++;
        ptr->arr[ptr->top] = x;
    }
}

char pop(stack * ptr){
    if(isFull(ptr)){
        cout<<"Stack Underflow!!\n";
        return -1;
    }
    else{
        char x = ptr->arr[ptr->top];
        ptr->top--;
        return x;
    }
}

int match(char a, char b){
    if(a=='(' && b==')' || a=='{' && b=='}' || a=='[' && b==']'){
        return 1;
    }
    else
    return 0;
}

int parenthesisMatch(char * exp){
    stack * s = new stack();
    s->size = 50;
    s->top = -1;
    s->arr = new char[s->size];
    char popped_char;

    for (int i = 0; exp[i] != '\0'; i++){
        if (exp[i]=='(' || exp[i]=='{' || exp[i]=='['){
            push(s, exp[i]);
        }
        else if(exp[i]==')' || exp[i]=='}' || exp[i]==']'){
            if(isEmpty(s)){
                return 0;
            }
            popped_char = pop(s);
            if(!match(popped_char, exp[i])){
                return 0;
            }
        }
        
    }

    if(isEmpty(s)){
        return 1;
    }
    return 0;
    
}

int main(){
    char exp[100];
    cout<<"Enter the expression: "; 
    cin>>exp;

    if(parenthesisMatch(exp)){
        cout<<"The parenthesis is balanced!!\n";
    }
    else{
        cout<<"The parenthesis is not balanced!!\n";
    }

    return 0;
}