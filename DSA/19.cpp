#include<iostream>
using namespace std;

struct Node {
    int data;
    Node *next;
    Node(int value) {       // Constructor
        data = value;
        next = nullptr;
    }
};
void insertAtStart(Node*& head, int element) {
    // create the node
    Node *newNode = new Node(element);
    newNode->next = head;
    head = newNode;
}
void display(Node* head) {
    if(head == nullptr) {
        cout << "nothing is present" << endl;
        return;
    }
    Node *temp = head;
    while(temp != nullptr) {
        cout << temp->data << " ";
        temp = temp->next;
    } 
}

int main() {
    // insert the nodes at the start of the linked list

    Node *head = nullptr;   // initially i dont have any element
    int n;      // no of elements to insert at the start of list 
    cin >> n;

    for (int i = 0; i < n; i++) {
        int element;
        cin >> element;
        insertAtStart(head, element);
    }
    display(head);
    return 0;
}
