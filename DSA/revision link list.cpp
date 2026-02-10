#include <iostream>
using namespace std;
// linked list
struct Node{
    int data;
    Node* next;
    Node(int value){
        data = value;
        next = nullptr;
    }
};
void insertAtStart(Node* head, int element){
    Node* newNode = new Node(element);
    newNode->next = head;
    head = newNode;
}
void display(Node* head){
    if(head == nullptr){
        cout << "Nothing to display";
        return;
    }
    Node* temp = head;
    while(temp!= nullptr){
        cout << temp->data << " ";
        temp = temp->next;
    }
}
int main() {
    Node* head = nullptr; // when i don't have an element
    int n; // no of elements in the linked list
    cin >> n;
    for(int i=0; i<n; i++){
        int element;
        cin >> element;
        insertAtStart(head, element);
    }
    // print the elements
    display(head);
    return 0;
}