#include <iostream>
#include <cstring>
using namespace std;

class stack{
    public:
        int size;
        int top;
        int * arr;

        stack(){
            size = 100;
            top = -1;
            arr = new int[size];
        }

        ~stack(){}

        int isEmpty(){
            if(top == -1){
                return 1;
            }
            return 0;
        }

        int isFull(){
            if(top == size-1){
                return 1;
            }
            return 0;
        }

        void push(char x){
            if(isFull()){
                cout<<"Stack Overflow!! Cannot push "<<x<<" to stack.\n";
            }
            else{
                arr[top++];
                arr[top] = x;
            }
        }

        char pop(){
            if(isEmpty()){
                cout<<"Stack Underflow!!\n";
                return -1;
            }
            else{
                char x = arr[top];
                arr[top--];
                return x;
            }
        }

        char stackTop(){
            return arr[top];
        }

        char stackBottom(){
            return arr[0];
        }

        int isOperator(char ch){
            if(ch=='*' || ch=='-' || ch=='+' || ch=='/'){
                return 1;
            }
            return 0;
        }

        int precedence(char ch){
            if(ch=='*' || ch=='/'){
                return 3;
            }
            if(ch=='+' || ch=='-'){
                return 2;
            }
            return 0;
        }

        char * infixToPostfix(char * infix){
            stack sp ;
            sp.size = 100;
            sp.top = -1;

            char * postfix = new char[strlen(infix)+1]; 

            int i = 0; 
            int j = 0;

            while(infix[i] != '\0'){
                if(!isOperator(infix[i])){
                    postfix[j] = infix[i];
                    i++;
                    j++;
                }
                else{
                    if(precedence(infix[i]) > precedence(sp.stackTop())){
                        sp.push(infix[i]);
                        i++;
                    }
                    else{
                        postfix[j] = sp.pop();
                        j++;
                    }
                }
            }

            if(!sp.isEmpty()){
                postfix[j] = sp.pop();
                j++;
            }

            postfix[j] = '\0';
            return postfix;
        }

};

int main(){
    char infix[100];
    cout<<"Enter the expression: ";
    cin>>infix;

    stack s;
    char* postfix = s.infixToPostfix(infix);

    cout << "Postfix Expression is: " << postfix << endl;

    delete[] postfix;
    return 0;
}