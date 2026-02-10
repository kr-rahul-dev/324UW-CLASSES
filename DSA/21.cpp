#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

void printList(Node* head) {
    if (head == nullptr) {
        cout << "List is empty\n";
        return;
    }
    Node* temp = head;
    do {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != head);
    cout << endl;
}

Node* insertAtEnd(Node* head, int data) {
    Node* newNode = new Node();
    newNode->data = data;
    if (head == nullptr) {
        newNode->next = newNode;
        return newNode;
    }
    Node* temp = head;
    while (temp->next != head) temp = temp->next;
    temp->next = newNode;
    newNode->next = head;
    return head;
}

// delete node from the start of the circular linked list
void DeletionFromStart(Node* &head) {
    if(head == nullptr) {
        cout << "There's darkness in the list\n";
        return;
    }
    if(head->next == head) {
        delete head;
        head = nullptr;
        return;
    }
    Node *temp = head;
    while(temp->next != head) {
        temp = temp->next;
    }
    Node *toDelete = head;
    temp->next = head->next;
    head = head->next;
    delete toDelete;
}

int main() {
    Node* head = nullptr;
    // Example: Insert some nodes
    head = insertAtEnd(head, 10);
    head = insertAtEnd(head, 20);
    head = insertAtEnd(head, 30);
    head = insertAtEnd(head, 40);

    cout << "Original List: ";
    printList(head);

    // Delete from start
    DeletionFromStart(head);
    cout << "After deleting from start: ";
    printList(head);

    // Delete again
    DeletionFromStart(head);
    cout << "After deleting from start again: ";
    printList(head);

    return 0;
}