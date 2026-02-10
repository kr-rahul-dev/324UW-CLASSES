// Doubly linked list
// To insert a node at any position

#include<iostream>
using namespace std;

struct Node{
    int data;
    Node *next;
    Node *prev;
    Node(int value) {
        data = value;
        next = nullptr;
        prev = nullptr;
    }
};

void insertAtLast(Node*& head, int element) {
    Node *newNode = new Node(element);
    if(head == nullptr) {
        head = newNode;
        return;
    }
    newNode->next = head;
    head->prev = newNode;
    head = newNode;
}  

void insertAtPosition(Node*& head, int position, int element1) {
    Node *newNode = new Node(element1);
    if(position == 0) {
        newNode->next = head;
        if(head != nullptr) {
            head->prev = newNode;
        }
        head = newNode;
        return;
        
    }

    Node *temp = head;
    for(int i = 0; i < position - 1 && temp != nullptr; i++) {
        temp = temp->next;
    }
    newNode->next = temp->next;
    newNode->prev =temp;
    if(temp->next != nullptr) {
        temp->next->prev = newNode;
    }
    temp->next = newNode;
}

void display(Node* head) {
    if(head == nullptr) {
        cout << "There is darkness in the list";
        return;
    }
    Node *temp = head;
    while(temp != nullptr) {
        cout << temp->data << " ";
        temp = temp->next;
    }
}

int main() {
    Node *head = nullptr;
    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        int element;
        cin >> element;
        insertAtLast(head, element);
    }
    display(head);
    int position;
    cin >> position;
    int element1;
    cin >> element1;
    insertAtPosition(head, position, element1);
    cout << endl;
    display(head);

    return 0;
}
