
#include <iostream>
using namespace std;


struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int value) {
        data = value;
        left = NULL;
        right = NULL;
    }
};


Node* insert(Node* root, int value) {

    if (root == NULL) {
        return new Node(value);
    }

    if (value < root->data) {
        root->left = insert(root->left, value);
    }
    else if (value > root->data) {
        root->right = insert(root->right, value);
    }

    return root;
}


void inOrder(Node* root) {

    if (root == NULL) {
        return;
    }

    inOrder(root->left);
    cout << root->data << " ";
    inOrder(root->right);
}


bool search(Node* root, int key) {

    
    if (root == NULL) {
        return false;
    }

   
    if (root->data == key) {
        return true;
    }

   
    if (key < root->data) {
        return search(root->left, key);
    }

   
    return search(root->right, key);
}

int main() {

    Node* root = NULL;

    
    root = insert(root, 50);
    root = insert(root, 30);
    root = insert(root, 70);
    root = insert(root, 20);
    root = insert(root, 40);
    root = insert(root, 60);
    root = insert(root, 80);

   
    cout << "In-order Traversal of BST: ";
    inOrder(root);

    
    int value;
    cout << "\n\nEnter value to search: ";
    cin >> value;

    
    if (search(root, value)) {
        cout << value << " was found in the BST.";
    }
    else {
        cout << value << " was not found in the BST.";
    }

    return 0;
}
