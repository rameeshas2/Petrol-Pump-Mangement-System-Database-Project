#include <iostream>
using namespace std;

class Node{
public:
    int data;
    Node *next;

    Node *deleteFunction(Node *head){
        int choice;
        cout << "\t\t DELETION IN LINKED LIST" << endl;
        cout << "\t 1. Delete the First Node" << endl;
        cout << "\t 2. Deleting a Node in between" << endl;
        cout << "\t 3. Delete the Last Node" << endl;
        cout << "\t 4. Delete a Node with a given Value" << endl;
        cout << "Choose from the following options to delete a node(int):\n";
        cin >> choice;

        Node *p, *q;

        switch (choice){
        case 1:
            if (head == nullptr){
                return head;
            }

            p = head;
            head = head->next;
            delete p;
            return head;

        case 2:
            p = head;
            q = head->next;

            int index;
            cout << "Enter the index at which you want to delete the node: ";
            cin >> index;

            for (int i = 0; i < index - 1; i++){
                p = p->next;
                q = q->next;
            }

            p->next = q->next;
            delete q;
            return head;

        case 3:
            p = head;
            q = head->next;

            while (q->next != nullptr){
                p = p->next;
                q = q->next;
            }

            p->next = nullptr;
            delete q;
            return head;

        case 4:
            p = head;
            q = head->next;

            int value;
            cout << "Enter value: ";
            cin >> value;

            if (head == nullptr){
                return head;
            }

            if (head->data == value){
                Node *temp = head;
                head = head->next;
                delete temp;
            }

            while (q->data != value && q->next != nullptr){
                p = p->next;
                q = q->next;
            }

            if (q->data == value && q->next != nullptr){
                p->next = q->next;
                delete q;
            }
            return head;

        default:
            cout << "Invalid choice!" << endl;
            return head;
        }
    }

    Node *insertFunction(Node *head){
        int choice;
        cout << "\t\t INSERTION IN LINKED LIST" << endl;
        cout << "\t 1. Insert at beginning" << endl;
        cout << "\t 2. Inserting a Node in between" << endl;
        cout << "\t 3. Insertion at the End" << endl;
        cout << "\t 4. Insert after a node" << endl;
        cout << "Choose from the following options to delete a node(int):\n";
        cin >> choice;

        cout << "Enter the data for the new node: ";
        cin >> data;

        Node *ptr = new Node();
        Node *p = head;

        switch (choice){
        case 1:
            ptr->data = data;
            ptr->next = head;
            return ptr;

        case 2:
            int index;
            cout << "Enter the index at which you want to insert the node: ";
            cin >> index;

            for (int i = 0; i < index - 1; i++){
                p = p->next;
            }

            ptr->data = data;
            ptr->next = p->next;
            p->next = ptr;
            return head;

        case 3:
            ptr->data = data;

            while (p->next != nullptr){
                p = p->next;
            }

            p->next = ptr;
            ptr->next = nullptr;
            return head;

        case 4:{
            int prevNodeData;
            cout << "Enter the Previous Value after which you want to insert the node: ";
            cin >> prevNodeData;

            // int data;
            // cout << "Enter the data for the new node: ";
            // cin >> data;

            Node *prevNode = head;
            while (prevNode != nullptr && prevNode->data != prevNodeData){
                prevNode = prevNode->next;
            }

            if (prevNode == nullptr){
                cout << "Previous node with data " << prevNodeData << " not found!" << endl;
                return head;
            }

            ptr->data = data;
            ptr->next = prevNode->next;
            prevNode->next = ptr;
            return head;
        }

        default:
            cout << "Invalid choice!" << endl;
            return head;
        }
    }
};

void linkedListTraversal(Node *ptr){
    while (ptr != nullptr){
        cout << "Element: " << ptr->data << endl;
        ptr = ptr->next;
    }
    cout << endl;
}

int main(){
    int n; // Number of nodes

    cout << "Enter the number of nodes: ";
    cin >> n;

    if (n <= 0){
        cout << "The number of nodes must be greater than 0." << endl;
        return 1; // Exit if invalid input
    }

    Node *head = nullptr;
    Node *last = nullptr;

    // Creating nodes and linking them
    for (int i = 0; i < n; ++i) //eg 3
    {
        Node *newNode = new Node();
        cout << "Enter data for node " << i + 1 << ": "; //1-10 //2-20 //3-30
        cin >> newNode->data; //1-10 //2-20  //3-30
        newNode->next = nullptr;

        if (head == nullptr)
        { //agar koi data nahi dala toh ye st chale gi
            head = newNode;
        }
        else
        {
            // Link the new node to the last node
            last->next = newNode; // 1- Null->next =10; //2- 10->next= 20; //3- 20->next = 30;
        }
        last = newNode; // Update the last node to the new node //eg->1-last =10 //2- last =20 // last =30
    } //loop exit with last val 30

    cout << "\tLinked List before deletion:\n";
    linkedListTraversal(head);

    // int valueToDelete;
    // cout << "Enter value to delete: ";
    // cin >> valueToDelete;

    Node nd;
    head = nd.insertFunction(head);

    cout << "\tLinked List after insertion:\n";
    linkedListTraversal(head);

    head = nd.deleteFunction(head);

    cout << "\tLinked List after deletion:\n";
    linkedListTraversal(head);

    // Freeing allocated memory
    while (head != nullptr){
        Node *temp = head;
        head = head->next;
        delete temp;
    }

    return 0;
}