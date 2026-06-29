#include <iostream>
using namespace std;

class stack{
    int size;
    int top;
    char * arr;

    public:
        stack(int s){
            size = s;
            arr = new char[s];
            top = -1;
        }

        ~stack(){
            delete[] arr;
        }

        int isEmpty(){
            return (top == -1) ? 1 : 0;
        }

        int isFull(){
            return (top == size-1) ? 1 : 0;
        }

        void push(char el){
            if(isFull()){
                cout<<"Sttack Overflow!!\n";
                return;
            }
            arr[++top] = el;
        }

        char pop(){
            if(isEmpty()){
                cout<<"Stack Underflow!!\n";
                return -1;
            }
            char val = arr[top];
            top--;
            return val;
        }

        int match(char a, char b){
            if(a=='(' && b==')' ||  a=='[' && b==']' || a=='{' && b=='}'){
                return 1;
            }
            return 0;
        }

        int parenthesisMatch(char* exp){
            char pop_ch;
            for(int i = 0; exp[i] != '\0'; i++){
                if(exp[i] == '(' || exp[i] == '[' || exp[i] == '{'){
                    push(exp[i]);
                }
                else if(exp[i] == ')' || exp[i] == ']' || exp[i] == '}'){
                    if(isEmpty()){
                        return 0;
                    }
                    pop_ch = pop();
                    if(!match(pop_ch, exp[i])){
                        return 0;
                    }
                }
            }
            if(isEmpty()){
                return 1;
            }
        }

        void display(){
            cout<<"Stack elements are: ";
            for(int i = 0; i <= top; i++){
                cout<<arr[i]<<" ";
            }
            cout<<endl;
        }
};

int main() {
    stack s(100);

    char sp1[] = "([865])";    // Balanced example
    char sp2[] = "([865}])";   // Unbalanced example

    int res1 = s.parenthesisMatch(sp1);
    cout << "Expression 1: " << (res1 ? "Balanced" : "Unbalanced") << endl;

    int res2 = s.parenthesisMatch(sp2);
    cout << "Expression 2: " << (res2 ? "Balanced" : "Unbalanced") << endl;
    
    return 0;
}