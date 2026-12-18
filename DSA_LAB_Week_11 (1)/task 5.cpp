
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


Node* findMin(Node* root) {

    if (root->left == NULL) {
        return root;
    }

    return findMin(root->left);
}


Node* deleteNode(Node* root, int value) {

   
    if (root == NULL) {
        return NULL;
    }

    
    if (value < root->data) {
        root->left = deleteNode(root->left, value);
    }

    
    else if (value > root->data) {
        root->right = deleteNode(root->right, value);
    }

   
    else {

       
        if (root->left == NULL && root->right == NULL) {
            delete root;
            return NULL;
        }

        
        else if (root->left == NULL) {
            Node* temp = root->right;
            delete root;
            return temp;
        }

       
        else if (root->right == NULL) {
            Node* temp = root->left;
            delete root;
            return temp;
        }

        
        else {
            Node* temp = findMin(root->right);

            root->data = temp->data;

            root->right = deleteNode(root->right, temp->data);
        }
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

int main() {

    Node* root = NULL;

    
    root = insert(root, 50);
    root = insert(root, 30);
    root = insert(root, 70);
    root = insert(root, 20);
    root = insert(root, 40);
    root = insert(root, 60);
    root = insert(root, 80);

    
    cout << "Original BST (In-order): ";
    inOrder(root);

   
    int value;

    cout << "\n\nEnter value to delete: ";
    cin >> value;

    
    root = deleteNode(root, value);

 
    cout << "\nBST after deletion (In-order): ";
    inOrder(root);

    return 0;
}
