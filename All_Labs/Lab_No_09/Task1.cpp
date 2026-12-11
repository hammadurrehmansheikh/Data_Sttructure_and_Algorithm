#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    int height;
};

int height(Node* n) {
    return n == nullptr ? 0 : n->height;
}

int maxOf(int a, int b) {
    return a > b ? a : b;
}

void updateHeight(Node* n) {
    n->height = 1 + maxOf(height(n->left), height(n->right));
}

int getBalance(Node* n) {
    return n == nullptr ? 0 : height(n->left) - height(n->right);
}

Node* createNode(int value) {
    Node* n = new Node;
    n->data = value;
    n->left = nullptr;
    n->right = nullptr;
    n->height = 1;
    return n;
}

Node* rightRotate(Node* z) {
    Node* y = z->left;
    Node* t = y->right;

    y->right = z;
    z->left = t;

    updateHeight(z);
    updateHeight(y);
    return y;
}

Node* leftRotate(Node* z) {
    Node* y = z->right;
    Node* t = y->left;

    y->left = z;
    z->right = t;

    updateHeight(z);
    updateHeight(y);
    return y;
}

Node* insert(Node* root, int value) {
    if (root == nullptr) return createNode(value);

    if (value < root->data)
        root->left = insert(root->left, value);
    else if (value > root->data)
        root->right = insert(root->right, value);
    else
        return root;

    updateHeight(root);
    int balance = getBalance(root);

    if (balance > 1 && value < root->left->data)
        return rightRotate(root);

    if (balance < -1 && value > root->right->data)
        return leftRotate(root);

    if (balance > 1 && value > root->left->data) {
        root->left = leftRotate(root->left);
        return rightRotate(root);
    }

    if (balance < -1 && value < root->right->data) {
        root->right = rightRotate(root->right);
        return leftRotate(root);
    }

    return root;
}

void preorder(Node* root) {
    if (root == nullptr) return;
    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}

int main() {
    int values[] = {50, 40, 30, 20, 10};
    Node* root = nullptr;

    for (int i = 0; i < 5; i++)
        root = insert(root, values[i]);

    cout << "Final preorder: ";
    preorder(root);
    cout << "\nHeight: " << height(root) << endl;

    return 0;
}
