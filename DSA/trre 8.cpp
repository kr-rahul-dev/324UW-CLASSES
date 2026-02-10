// Deletion of a node in Binary Search Tree

// 3 cases:
// if the node to delete is the leaf node: then directly delete
// if the node to delete has 1 child: replace the node with child
// if the node has 2 child: find the inorder successor or predecessor and replace the node with it.

#include <iostream>
using namespace std;

struct node
{
    int data;
    node *left;
    node *right;
    node(int value)
    {
        data = value;
        left = right = nullptr;
    }
};
node *insert(node *root,  int val)
{
    node *newnode = new node(val);
    if (root == nullptr)
    {
        root = newnode;
        return root;
    }
    if (val < root->data)
    {
        root->left = insert(root->left, val);
    }
    else
    {
        root->right = insert(root->right, val);
    }
    return root;
}
void inorder(node *root)
{
    if (root == nullptr)
    {
        return;
    }
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}
node *findMin(node *root)
{
    while (root->left != nullptr)
    {
        root = root->left;
    }
    return root;
}
node *deleteNode(node *root, int key)
{
    if (!root)
    {
        return nullptr;
    }
    if (key < root->data)
    {
        root->left = deleteNode(root->left, key);
    }
    else if (key > root->data)
    {
        root->right = deleteNode(root->right, key);
    }
    else
    {
        // case 1: if the node does not have any child
        if (!root->left && !root->right)
        {
            delete root;
            return nullptr;
            // case 2: if the node has single left child
        }
        else if (!root->right)
        {
            node *temp = root->left;
            delete root;
            return temp;
            // case 3: if the node has single right child
        }
        else if (!root->left)
        {
            node *temp = root->right;
            delete root;
            return temp;
            // case 4: if the node has 2 childs then either find the smallest value in the right subtree of the node also called successor or the largest value in the left subtree of the node also called predecessor.
        }
        else
        {
            node *temp = findMin(root->right); // successor
            root->data = temp->data;
            root->right = deleteNode(root->right, temp->data);
            return root;

            // node *temp = findMax(root->left);   // predecessor
            // root->data = temp->data;
            // root->left = deleteNode(root->left, temp->data);
        }
    }
}

node *findMax(node *root)
{
    while (root->right != nullptr)
    {
        root = root->right;
    }
    return root;
}

int main()
{
    node *root = nullptr;
    int n;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        int val;
        cin >> val;
        root = insert(root, val);
    }
    inorder(root);
    int key;
    cin >> key;
    root = deleteNode(root, key);
    inorder(root);
}