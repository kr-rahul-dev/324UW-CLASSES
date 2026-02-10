// write a function to find whether an element is present
// in the binary search tree or not

#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *left;
    Node *right;
    Node(int value)
    {
        data = value;
        left = nullptr;
        right = nullptr;
    }
};

Node* insert_recursive(Node *&root, int element)
{
    if (root == nullptr) {
        return new Node(element);
    }
    if (element < root->data) {
        root->left = insert_recursive(root->left, element);
    }
    else {
        root->right = insert_recursive(root->right, element);
    }
    return root;
}

bool search(Node *&root, int key)
{
    if (root == nullptr) {
        return false;
    }
    if (root->data == key) {
        return true;
    }
    else if (key < root->data) {
        return search(root->left, key);
    }
    else {
        return search(root->right, key);
    }
}

void inorder(Node *root)
{
    if (root == nullptr)
    {
        return;
    }
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

int main()
{
    Node *root = nullptr;
    int n;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        int element;
        cin >> element;
        root = insert_recursive(root, element);
    }

    cout << "Inorder Traversal: ";
    inorder(root);
    cout << endl;

    int key;
    cout << "Enter element to search: ";
    cin >> key;

    if (search(root, key))
        cout << "Element found";
    else
        cout << "Element not found";

    return 0;
}