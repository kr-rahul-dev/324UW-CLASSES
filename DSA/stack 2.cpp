// queue basics

#include<iostream>
using namespace std;

int rear = -1;
int front = -1;
#define max_size 10
int arr[max_size];

void enqueue(int element) {
    if(rear == max_size - 1) {
        cout << "queue is full" << endl;
        return;
    }
    if (front == -1 && rear == -1){
        front++;
        rear++;
        arr[rear] = element;
        return;
    }
    rear++;
    arr[rear] = element;
}
void dequeue() {
    if(front == -1 && front > rear) {
        cout << "queue is empty" << endl;
        return;
    }
    front++;
    if(front == rear) {
        front = -1;
        rear = -1;
    }
}

void display() {
    if(front == -1 || front > rear) {
        cout << "queue is  empty";
        return;
    }
    for (int i = front; i <= rear; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    cout << "1. enqueue(insert) " << endl;
    cout << "2. dequeue(delete) " << endl;
    cout << "3. display " << endl;
    cout << "4. exit " << endl;

    while(true) {
        int choice;
        cin >> choice;

        switch(choice) {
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
                cout << "invalid choice";
        }
    }
    return 0;
}