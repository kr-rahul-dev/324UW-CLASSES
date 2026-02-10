// binary search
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
void insert(Node*& root, int element){
    Node* newNode = new Node(element);
    if(root == nullptr){
        root = newNode;
        return;
    }
    Node* temp = root;
    while(temp!= nullptr){
        if(element < temp->data){
            // i will insert in left side
            if(temp->left == nullptr){
                temp->left = newNode;
                return;
            }
            temp = temp->left;
        }
        else{
            // i will insert in right side
            if(temp->right == nullptr){
                temp->right = newNode;
                return;
            }
            temp = temp->right;

        }
    }

}
void inorder(Node *root) {
    if(root == nullptr) {
        return;
    }
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}
int main() {
    Node* root = nullptr;
    int n;
    cin>> n;
    for(int i = 0; i < n; i++){
        int element;
        cin>> element;
        insert(root, element);
    }
    inorder(root);
    return 0;
}