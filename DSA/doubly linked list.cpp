// Doubly linked list
// To insert a node at start position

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
void insertAtStart(Node*& head, int element) {
    Node *newNode = new Node(element);
    if(head == nullptr) {
        head = newNode;
        return;
    }
    newNode->next = head;
    head->prev = newNode;
    head = newNode;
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
        insertAtStart(head, element);
    }
    display(head);

    return 0;
}
