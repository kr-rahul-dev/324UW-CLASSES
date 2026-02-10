// Stack basics

#include<iostream>
using namespace std;

int top = -1;
#define max_size 10
int arr[max_size];

void push(int element) {
    if(top == max_size - 1) {
        cout << "stack overflow" << endl;
        return;
    }
    top++;
    arr[top] = element;
}

void pop() {
    if(top == -1) {
        cout << "stack underflow" << endl;
        return;
    }
    top--;
}

void display() {
    if(top == -1) {
        cout << "stack underflow" << endl;
        return;
    }
    for (int i = top; i >= 0; i--) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    cout << "1. push(insert) " << endl;
    cout << "2. pop(delete) " << endl;
    cout << "3. display " << endl;
    cout << "4. exit " << endl;

    while(true) {
        int choice;
        cin >> choice;

        switch(choice) {
            case 1:
                int element;
                cin >> element;
                push(element);
                break;
            case 2:
                pop();
                break;
            case 3:
                display();
                break;
            case 4:
                cout << "Program terminated." << endl;
                exit(0);
            default:
                cout << "enter a valid choice: ";
        }
    }
    return 0;
}