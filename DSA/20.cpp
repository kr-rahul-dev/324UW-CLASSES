// Circular linked list
// Insert an element at start position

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

void insertAtStart(Node* &head, int element) {
    Node *newNode = new Node(element);
    if(head == nullptr) {
        head = newNode;
        head->next = head;
        return;
    }
    Node *temp = head;
    while(temp -> next != head) {
        temp = temp->next;
    }
    temp->next = newNode;
    newNode->next = head;
    head = newNode;
}

void display(Node* head) {
    if(head == nullptr) {
        cout << "There's darkness in the list";
        return;
    }
    Node *temp = head;
    do {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != head);
}

int main() {
    Node *head = nullptr;   // when linked list is empty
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