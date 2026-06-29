#include <iostream>
#include <cstring>
using namespace std;

class stack{
    protected:
        int size;
        int top;
        int *arr;

    public: 
        stack(int tsize);

        ~stack();
        int isEmpty();

        bool isFull(){
            if(top == size-1){
                // cout<<"Full\n";
                return true;
            }
            return false;
        }

        void push(int val){
            if(isFull()){
                cout<<"Stack Overflow!! Cannot push "<<val<<" to the stack!"<<endl;
            }
            else{
                // arr[top++];
                // arr[top] = val;

                // cout<<"\nPRIORITY STACK\n";

                int key = val;
                int i = top;
                while( i >= 0 && arr[i] > key){
                    arr[i+1] = arr[i];
                    i--;
                }
                arr[i+1] = key;
                top++;

            }
        }

        int pop(){
            if(isEmpty()){
                cout<<"Stack Underflow!!\n";
                return -1;
            }
            else{
                int val = arr[top];
                arr[top--];
                return val;
            }
        }

        friend void peek(stack &s, int pos);

        void change(int val, int pos){
            if(pos < 0 || pos > top){
                cout<<"Invalid value!!";
            }
            else{
                arr[pos] = val;
                cout<<"The changed value at index "<<pos<<" is: "<<val<<endl;
            }
        }

        void search(int val){
            bool found = false;
            if(isEmpty()){
                cout<<"Stack is Empty!!\n";
            }
            else{
                for(int i = 0; i <= top; i++){
                    if(arr[i] == val){
                        cout<<"Value "<<val<<" is found at index "<<i<<endl;
                        found = true;
                        break;
                    }
                }

                if(!found){
                    cout<<"Value not found!!Enter a valid value!!\n";
                }
            }
        }

        void insertionSort(){
            int n = top+1;
            int* temp_arr = new int[n];

            for(int i = 0; i < n; i++){
                temp_arr[i] = arr[i];
            }

            for(int i = 1; i < n; i++){
                int key = temp_arr[i];
                int j = i-1;
                while(j >= 0 && temp_arr[j] > key){
                    temp_arr[j+1] = temp_arr[j];
                    j--;
                }
                temp_arr[j+1] = key;
            }

            for(int i = 1; i < n; i++){
                arr[i] = temp_arr[i];
            }

            cout<<"Sorted!!!!"<<endl;
        }

        // void insertionSort() {
        //     if (isEmpty()) {
        //         cout << "Stack is empty, nothing to sort!" << endl;
        //         return;
        //     }
        //     for (int i = 1; i <= top; i++) {
        //         int key = arr[i];
        //         int j = i - 1;
        //         while (j >= 0 && arr[j] > key) {
        //             arr[j + 1] = arr[j];
        //             j--;
        //         }
        //         arr[j + 1] = key;
        //     }
        //     cout << "Stack sorted in ascending order!" << endl;
        // }


        void count(){
            int total = top+1;
            cout<<"Total number of elements in this stack are: "<<total<<endl;
        }

        void emptySpaces(){
            int x = size-(top+1);
            cout<<"Total number of empty spaces in stack are: "<<x<<endl;
        }

        int stackTop(){
            return arr[top]; 
        }

        int stackBottom(){
            return arr[0];
        }

        void reverse();

        void display(){
            cout<<"Stack elements are: ";
            for(int i = 0; i <= top; i++){
                cout<<arr[i]<<" ";
            }
            cout<<endl;
        }
};

void stack::reverse(){
    int *temp = new int[size];
    int index = 0;

    while(!isEmpty()){
        temp[index++] = pop();
    }

    for(int i = 0; i < index; i++){
        push(temp[i]);
    }

    delete [] temp;
}

class parenthesisMatch : public stack{
    protected:
        char *pm_arr;
    public:
        parenthesisMatch(int tsize) : stack(tsize){
            size = tsize;
            top = -1;
            pm_arr = new char[tsize];
        } 

        ~parenthesisMatch() {
            delete[] pm_arr;
        }

        void push_pm(char val){
            if(isFull()){
                cout<<"Stack is Full!\n";
            }
            pm_arr[++top] = val;
        }

        char pop_pm() { return pop(); } 

        int match(char a, char b){
            if(( a=='(' && b==')' ) || ( a=='[' && b==']' ) || ( a=='{' && b=='}' )){
                return 1;
            }
            return 0;
        }

        int matching_parenthesis(char* exp) {
            for (int i = 0; exp[i] != '\0'; i++) {
                if (exp[i] == '(' || exp[i] == '[' || exp[i] == '{') {
                    push_pm(exp[i]);
                } 
                else if(exp[i] == ')' || exp[i] == ']' || exp[i] == '}'){
                    if (isEmpty()) {
                        return 0;
                    }
                    char pop_char = pop_pm();
                    if (!match(pop_char, exp[i])) {
                        return 0; 
                    }
                }
            }
            return isEmpty(); 
        }
}; 

class infixPostfix : public stack{
    protected:
        char * arr_ip;
    public:
        infixPostfix(int tsize) : stack(tsize){
            size = tsize;
            top = -1;
            arr_ip = new char[tsize];
        }

        ~infixPostfix(){
            delete [] arr_ip;
        }

        void push_ip(char val){
            if(isFull()){
                cout<<"Stack is Full!\n";
            }
            arr_ip[++top] = val;
        }

        char pop_ip(){
            if(isEmpty()){
                cout<<"Stack is empty!\n";
                return '\0';
            }
            char val = arr_ip[top];
            arr_ip[top--];
            return val;
        }

        char stackTop_ip(){
            return arr_ip[top];
        }

        int isOperator(char ch){
            if(ch=='+' || ch=='-' || ch=='*' || ch=='/'){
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

        char* infixToPostfixConvert(char * infix){
            // int size;
            // cout<<"Enter size: ";
            // cin>>size;
            infixPostfix * sp = new infixPostfix(size);

            sp->arr_ip = new char[size];
            char * postfix = new char[strlen(infix+1)];

            int i = 0; //Track infix traversal
            int j = 0; // Track postfix traversal

            while(infix[i] != '\0'){
                if(!isOperator(infix[i])){
                    postfix[j] = infix[i];
                    i++;
                    j++;
                }
                else{
                    if(precedence(infix[i]) > precedence(stackTop_ip())){
                        push_ip(infix[i]);
                        i++;
                    }
                    else{
                        postfix[j] = pop_ip();
                        j++;
                    }
                }
            }

            while (!isEmpty()){
                postfix[j] = pop_ip();
                j++;
            }
            postfix[j] = '\0';
            return postfix;
        }
};

stack::stack(int tsize){
            size = tsize;
            top = -1;
            arr = new int[tsize];
        }

stack::~stack(){
            delete []arr;
        }

int stack::isEmpty() {
    // return (top == -1) ? (cout << "Empty\n", 1) : 0;
    return (top == -1) ?  1 : 0;
}

void peek(stack &s, int pos){
    if(s.isEmpty()){return;}
    
            if(pos < 0 || pos > s.top){
                cout<<"Invalid value!!";
            }
            else{
                int val = s.arr[pos];
                cout<<"The value at index "<<pos<<" is: "<<val<<endl;
    }
}

int main(){
    int size;
    cout<<"Enter the size of stack: ";
    cin>>size;
    stack *s = new stack(size);

    int choice, num_p;
    parenthesisMatch pm(size); 

    infixPostfix ip(size);

    do{
        cout<<"\t\tSTACK OPERATIONS\n";
        cout<<"\t1. Is Empty\n";
        cout<<"\t2. Is Full\n";
        cout<<"\t3. Push\n";
        cout<<"\t4. Pop\n";
        cout<<"\t5. Peek\n";
        cout<<"\t6. Change\n";
        cout<<"\t7. Search\n";
        cout<<"\t8. Insertion Sort\n";
        cout<<"\t9. Count\n";
        cout<<"\t10. Empty Spaces\n";
        cout<<"\t11. Display\n";
        cout<<"\t12. Stack Top\n";
        cout<<"\t13. Stack Bottom\n";
        cout<<"\t14. Parenthesis Match\n";
        cout<<"\t15. Infix to Postfix\n";
        cout<<"\t16. Reverse Stack\n";
        cout<<"\t17. Exit\n";

        cout<<"Choose from the above numbers: ";
        cin>>choice;
        switch(choice){
            case 1:{
                if (s->isEmpty()) {
                    cout << "The stack is empty!" << endl;
                } 
                else {
                    cout << "The stack is not empty!" << endl;
                }
            break;
            }

            case 2:{
                if (s->isFull()) {
                    cout << "The stack is full!" << endl;
                } 
                else {
                    cout << "The stack is not full!" << endl;
                }
            break;
            }

            case 3:{
                cout<<"Enter number of values to push in stack: ";
                cin>>num_p;
                int el;
                cout<<"Enter the elements to push in a stack: ";
                for(int i = 0; i < num_p; i++){
                    cin>>el;
                    s->push(el);
                }
            break;
            }

            case 4:{ 
                int pop_el;
                cout << "Enter the number of elements to pop from the stack: ";
                cin >> pop_el;
                for(int i = 0; i < pop_el; i++){
                    s->pop();
                }
            break;
            }

            case 5:{
                for(int i = 0; i < num_p; i++){
                    peek(*s, i);
                }
            break;
            }

            case 6:{
                int index, valc;
                cout<<"Enter the index at which you want to change the value: ";
                cin>>index;
                cout<<"Enter the value to change: ";
                cin>>valc;
                s->change(valc, index);
            break;
            }

            case 7:{
                int vals;
                cout<<"Enter the value to search: ";
                cin>>vals;
                s->search(vals);
            break;
            }

            case 8:{
                s->insertionSort();
            break;
            }

            case 9:{
                s->count();
            break;
            }

            case 10:{
                s->emptySpaces();
            break;
            }

            case 11:{
                s->display();
            break;
            }

            case 12:{
                cout<<"Stack Top: "<<s->stackTop()<<endl;
            break;
            }

            case 13:{
                cout<<"Stack Bottom: "<<s->stackBottom()<<endl;;
            break;
            }

            case 14:{
                char exp[100];
                cout<<"Enter the expression for parenthesis matching: ";
                cin.ignore(); // Clears leftover input
                cin.getline(exp, 100); // Reads a full line, including spaces

                // int len = strlen(exp); // Get the length of the input expression
                // parenthesisMatch pm(len); // Create stack of appropriate size   

                if(pm.matching_parenthesis(exp)){
                    cout<<"Parenthesis is balanced!: "<<exp<<endl;
                }
                else{
                    cout<<"Parenthesis is NOT balanced!"<<endl;
                }
            break;
            }

            case 15:{
                char inf[100];
                cout<<"Enter the infix expression: ";
                cin>>inf;

                cout<<"It's postfix expression is: "<<ip.infixToPostfixConvert(inf)<<endl;
            break;
            }

            case 16:{
                cout<<"\tStack before reversing "<<endl; 
                s->display();
                cout<<"\tStack after reversing "<<endl; 
                s->reverse();
                s->display();
            break;
            }

            case 17:{
                cout<<"Exiting!\n";
            break;
            }

            default:
                cout<<"Enter a valid number!!!!!!!!!!\n";
        }


    }while(choice != 17);    

    delete s;
    
    return 0;
}