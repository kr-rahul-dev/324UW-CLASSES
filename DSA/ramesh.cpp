// question
// Insert a node whenever the user inputs 0 and stops adding the nodes when the user inputs 1
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int value) {
        data = value;
        next = nullptr;
    }
};
void insertAtStart(Node*& head, int n) {
    Node* newNode = new Node(n);
    newNode->next = head;
    head = newNode;
}
void display(Node* head) {
    Node *temp1 = head;
    while (temp1 != nullptr) {
        cout << "Node Inserted:";
        temp1 = temp1->next;
    }

    Node *temp = head;
    cout << "Linked List: ";
    while (temp != nullptr) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout <<"\nNode ended";
}
int main() {
    Node *head = nullptr;
    int n, a;
    while (true) {
        cin >> n;
        insertAtStart(head, n);
        cin >> a;
        if (a==1) {
            break;
        }
    }
    display(head);
    return 0;
}
    


