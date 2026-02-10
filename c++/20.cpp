// to delete an element from any position

#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *next;
    Node(int value)
    {
        data = value;
        next = nullptr;
    }
};

void insertAtStart(Node *&head, int element)
{
    Node *newNode = new Node(element);
    newNode->next = head;
    head = newNode;
}

void display(Node *head)
{
    if (head == nullptr)
    {
        cout << "Nothing to display";
        return;
    }
    Node *temp = head;
    while (temp != nullptr)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
}

void deleteFromPosition(Node *&head, int position)
{
    if (head == nullptr)
    {
        cout << "Nothing to delete";
        return;
    }

    // delete from start
    if (position == 1)
    {
        Node *temp = head;
        head = head->next;
        delete temp;
        return;
    }

    Node *temp = head;
    for (int i = 1; temp != nullptr && i < position - 1; i++)
    {
        temp = temp->next;
    }

    // invalid position
    if (temp == nullptr || temp->next == nullptr)
    {
        cout << "Invalid position";
        return;
    }

    Node *nodeToDelete = temp->next;
    temp->next = nodeToDelete->next;
    delete nodeToDelete;
}

int main()
{
    Node *head = nullptr;
    int n;
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        int element;
        cin >> element;
        insertAtStart(head, element);
    }

    display(head);

    int position;
    cin >> position;

    deleteFromPosition(head, position);
    cout << endl;
    display(head);

    return 0;
}