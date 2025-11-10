#include<iostream>
using namespace std;

struct Node {
    int data;
    Node *left, *right;
};

Node* one(int value) {
    Node* newNode = new Node();
    newNode->data = value;
    newNode->left = newNode->right = NULL;
    return newNode;
}

void inorder(Node* root) {
    if (root == NULL) return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

void postorder(Node* root) {
    if (root == NULL) return;
    postorder(root->left);
    postorder(root->right);
    cout << root->data << " ";
}


int main() {
    Node* root = one(1);
    root->left = one(2);
    root->right = one(3);
    root->left->left = one(4);
    root->left->right = one(5);

    cout << "Inorder: ";
    inorder(root);

    cout << "Postorder: ";
    postorder(root);

    return 0;
}