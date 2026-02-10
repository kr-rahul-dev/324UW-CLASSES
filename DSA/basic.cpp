#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node() {
        data = 0;
        next = NULL;
    }
};

// Function to insert a node at the end of the linked list
void create_linklist(Node* &head, int data) {
    Node* newNode = new Node();
    newNode->data = data;
    newNode->next = NULL;

    if (head == NULL) {
        head = newNode;
    } else {
        Node* temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newNode;
    }

void transversal(Node* head) {
    while(head != NULL)
    {
        cout << head->data << " ";
        head = head->next;
    }
    void find length
    void find middle element99-
        
}
