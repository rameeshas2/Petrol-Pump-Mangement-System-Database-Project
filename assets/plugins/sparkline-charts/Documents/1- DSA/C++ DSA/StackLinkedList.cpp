#include <iostream>
using namespace std;

class Node{
public:
    int data;
    Node *next;

    Node(){
        data = 0;
        next = nullptr;
    }

    ~Node(){}

    static Node *top;

    void linkedListTraversal(){
        Node *ptr =top;
        while (ptr != nullptr){
            cout << "Element: " << ptr->data << endl;
            ptr = ptr->next;
        }
    }

    int isEmpty(){
        return (top == nullptr) ? 1 : 0;
    }

    int isFull(){
        Node *p = new Node();
        if (p == nullptr){
            return 1;
        }
        return 0;
    }

    Node *push(int x){
        if (isFull()){
            cout << "Stack Overflow!!\n";
        }
        else{
            Node *n = new Node();
            n->data = x;
            n->next = top;
            top = n;
            return top;
        }
    }

    int pop(){
        if (isEmpty()){
            cout << "Stack Underflow!!" << endl;
            return -1;
        }
        else{
            Node *n = top;
            top = (top)->next;
            int x = n->data;
            delete n;
            return x;
        }
    }

    int peek(int pos){
        Node * ptr = top;

        int i = 0;
        while (i < pos-1 && ptr != nullptr){
            ptr = ptr->next;
            i++;
        }

        if(ptr != nullptr){
            return ptr->data;
        }
        else{
            return -1;
        }
    }

    int stackTop(){
        return top->data;
    }

    int stackBottom() {
        Node* ptr = top;

        // if (ptr == nullptr) {
        //     cout << "The stack is empty!" << endl;
        //     return -1; // Indicate an error
        // }

        while (ptr->next != nullptr) {
            ptr = ptr->next;
        }
        return ptr->data;
    }
};

Node * Node::top = nullptr;

int main(){
    Node * s = new Node();
    s->push(1);
    s->push(2);
    s->push(3);
    s->push(4); // top

    cout << "Linked List elements are: \n";
    s->linkedListTraversal();

    int element = s->pop();
    cout << "\nPopped element is: " << element << endl;
    s->push(5); // top

    cout << "\nLinked List elements are: \n";
    s->linkedListTraversal();

    cout<<endl;

    for (int i = 1; i <= 4; i++){
        cout<<"The value at position "<<i<<" is "<<s->peek(i)<<endl;
    }
    
    cout<<"\nStack Top: "<<s->stackTop()<<endl;
    cout<<"Stack Bottom: "<<s->stackBottom()<<endl;
    return 0;
}