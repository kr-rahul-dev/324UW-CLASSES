#include <iostream>
using namespace std;
struct node{
    int data;
    node *left;
    node *right;
    node(int value){
        data = value;
        left = nullptr;
        right = nullptr;
    }
};
node* insertBST(node *root, int element){
    if(root == nullptr){
        return new node(element);
    }
    if(element < root->data){
        root->left = insertBST(root->left, element);

    } else {
        root->right = insertBST(root->right, element);

    }
    return root;
}
void inorder(node *root){
    if(root == nullptr){
        return;
    }
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}
node* deleteAllLeaf(node *root){
    // base case
    if(root == nullptr) {
        return nullptr;
    } 
    // delete leaf
    if(!root->left && !root->right){
        delete root;
        return nullptr;
    }
    //recursively call left and right
    root->left = deleteAllLeaf(root->left);
    root->right = deleteAllLeaf(root->right);
    return root;
}
int main() {
    node *root = nullptr; // intailly i don't have any element BST
    int n; // no of elements in BST
    cin>> n;
    for(int i=0; i<n; i++){
        int element;
        cin >> element;
        root = insertBST(root, element);
    }
    inorder(root);
    deleteAllLeaf(root);
    cout << endl;
    inorder(root);
    return 0;

}