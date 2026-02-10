// Creating a simple tree using a constructor and a structure

#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *right;
    Node *left;
    Node (int value) {
        data = value;
        right = nullptr;
        left = nullptr;
    }
};

Node *createTree()
{
    Node *root = new Node(10);
    root->right = new Node(30);
    root->left = new Node(40);
    root->left->left = new Node(50);
    root->right->right = new Node(60);
    root->left->right = new Node(70);

    return root;
}
void inorder(Node *root) {
    if(root == nullptr) {
        return;
    }
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}
void preorder(Node *root) {
    if(root == nullptr) {
        return;
    }
    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}
void postorder(Node *root) {
    if(root == nullptr) {
        return;
    }
    postorder(root->left);
    postorder(root->right);
    cout << root->data << " ";
}
int main()
{
    cout << "1. inorder" << endl;
    cout << "2. preorder" << endl;
    cout << "3. postorder" << endl;
    cout << "4. exit" << endl;
    Node *root = createTree();
    while(true) {
        int choice;
        cin >> choice;
        switch(choice) {
            case 1:
                inorder(root);
                break;
            case 2:
                preorder(root);
                break;
            case 3:
                postorder(root);
                break;
            case 4:
                exit(0);
            default:
                cout << "enter valid choice " << endl;
        }
    }
    return 0;
}