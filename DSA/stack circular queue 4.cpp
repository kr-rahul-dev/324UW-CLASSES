#include<iostream>
using namespace std;
int rear = -1;
int front = -1;
#define max_size 10
int arr[max_size];


void enqueue(int element) {
    if (front == 0 && rear == max_size-1 || (rear+1) % max_size == front) { // when my queue is full
        cout << "queue is full";
        return;
    }
    if(rear == -1) {
        front = 0;
        rear = 0;
        arr[rear] = element;
        return;
    }
    rear = (rear+1) % max_size;
    arr[rear]= element;
}

void dequeue() {
    if(front == -1){ // when queue is empty
        cout << " queue is empty";
        return;
    }
    if(front == rear) {  // when i have only one element 
        front = -1;
        rear = -1;
        return;
    }
    front = (front+1) % max_size; //general code
}


void display() {
    if(front == -1) { // when queue is empty
        cout << " queue is empty";
        return;
    }
    if(rear >= front) {
        for (int i = front; i <= rear; i++) {
        cout << arr[i] << " ";
    }
}
else{
    for (int i = front; i < max_size; i++) {
        cout << arr[i] << " ";
    }
    for (int i = 0; i <= rear; i++) {
        cout << arr[i] << " ";
    cout << endl;
    }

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
            cout << "invalid choice: " << endl;
        }
    }
    return 0;
}