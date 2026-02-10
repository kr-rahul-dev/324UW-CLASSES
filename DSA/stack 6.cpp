#include<iostream>
using namespace std;

struct Node {
    int data;
    Node *next;
    Node(int value) {
        data = value;
        next = nullptr;
    }
};

Node *top = nullptr;

void push(int element) {
    Node* newNode = new Node(element);
    newNode->next  = top;
    top = newNode;
}
void pop() {
    if(top == nullptr) {
        cout << "stack is empty(stack underflow)";
        return;
    }
    Node* temp = top;
    top = top->next;
    delete temp;
}

void display() {
    if(top == nullptr) {
        cout<< " Stack is empty(stack underflow)";
    return;
    }
    Node* temp = top;
    while(temp!= nullptr) {
        cout<< temp->data<< " ";
        temp = temp->next;
    }
}

int main() {
    int choice, element;
    cout << "1. push(insert) " << endl;
    cout << "2. pop(delete) " << endl;
    cout << "3. display " << endl;
    cout << "4. exit " << endl;

    while(true) {
        cin >> choice;
        switch(choice) {
            case 1:
                cin >> element;
                push(element);
                break;
            case 2:
                pop();
                break;
            case 3:
                display();
                break;
            case 4:
                cout << "Program terminated." << endl;
                exit(0);
            default:
                cout << "enter  valid choice: ";
        }
    }
    return 0;
}