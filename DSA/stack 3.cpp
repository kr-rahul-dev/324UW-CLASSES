// Queue basics using linked list

#include<iostream>
using namespace std;

struct Node{
    int data;
    Node *next;
    Node(int value) {
        data = value;
        next = nullptr;
    }
};

Node *front = nullptr;
Node *rear = nullptr;

void enqueue(int element) {
    Node *newNode = new Node(element);
    if (rear == nullptr) {
        front = newNode;
        rear = newNode;
        return;
    }
    rear->next = newNode;
    rear = newNode;
}

void dequeue() {
    if (front == nullptr) {
        cout << "no element present" << endl;
        return;
    }
    Node *temp = front;
    front = front->next;
    if(front == nullptr) {
        rear = nullptr;
    }
    delete temp;
}

void display() {
    if (front == nullptr) {
        cout << "No element to display" << endl;
        return;
    }
    Node *temp = front;
    while(temp != nullptr) {
        cout << temp->data << " ";
        temp = temp->next;
    }
}

int main()
{
    cout << "1. enqueue(insert) " << endl;
    cout << "2. dequeue(delete) " << endl;
    cout << "3. display " << endl;
    cout << "4. exit " << endl;

    while (true)
    {
        int choice;
        cin >> choice;

        switch (choice)
        {
        case 1:
            int element;
            cin >> element;
            enqueue(element);
            break;
        case 2:
            dequeue();
            break;
        case 3:
            display();
            break;
        case 4:
            exit(0);
        default:
            cout << "Enter a valid choice: " << endl;
        }
    }
    return 0;
}