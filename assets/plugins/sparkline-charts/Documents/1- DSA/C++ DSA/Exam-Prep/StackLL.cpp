#include <iostream>
using namespace std;

struct Node{
    int data;
    Node *next;
};

class stack{
    public:
    Node * top = NULL;

    int isEmpty(){
        return (top == NULL) ? 1 : 0;
    }

    int isFull(){
        Node * p = new Node();
        return (p == NULL) ? 1 : 0;
    }

    void push(int data){
        if(isFull()){
            cout<<"Stack Overflow!!\n";
            return;
        }
        Node * ptr = new Node();
        ptr->data = data;
        ptr->next = top;
        top = ptr;

        // cout<<ptr->data<<endl;
    }

    void pop(){
        if(isEmpty()){
            cout<<"Stack Underflow!!\n";
            return;
        }
        Node * ptr = top;
        top = top->next;
        delete ptr;

    }

    void insert(int data){

        Node *ptr = new Node();
        ptr->data = data;
        if(top == NULL){
            top = ptr;
        }
        else{
            Node * curr = top;
            while(curr->next != NULL){
                curr = curr->next;
            }
            curr->next = ptr;
        }
    }

    void deleteN(){

        if(top == NULL){
            cout<<"Linked list empty!!\n";
            return;
        }
        else if(top->next == NULL){
            delete top;
            top = NULL;
            return;
        }
        else{
            Node * curr  = top;
            while(curr->next->next != NULL){
                curr = curr->next;
            }

            Node * del = curr->next;
            curr->next = NULL;
            delete del;
        }
    }

    void display(Node *ptr){
        if(isEmpty()){
            cout<<"Stack Underflow!!\n";
            return;
        }
        while(ptr != NULL){
            cout<<ptr->data<<" ";
            ptr = ptr->next;
        }
        cout<<endl;
    }
};

int main() {
    stack s;
    s.push(1);
    s.push(2);
    s.push(3);

    s.display(s.top);

    s.pop();
    s.display(s.top);
    return 0;
}