#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    int height;
};

int height(Node* n) { return n == nullptr ? 0 : n->height; }
int maxOf(int a, int b) { return a > b ? a : b; }
int balance(Node* n) {
    return n == nullptr ? 0 : height(n->left) - height(n->right);
}
void updateHeight(Node* n) {
    n->height = 1 + maxOf(height(n->left), height(n->right));
}
Node* createNode(int value) {
    Node* n = new Node{value, nullptr, nullptr, 1};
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

    if (value < root->data) root->left = insert(root->left, value);
    else if (value > root->data) root->right = insert(root->right, value);
    else return root;

    updateHeight(root);
    int bf = balance(root);

    if (bf > 1 && value < root->left->data) return rightRotate(root);
    if (bf < -1 && value > root->right->data) return leftRotate(root);

    if (bf > 1 && value > root->left->data) {
        root->left = leftRotate(root->left);
        return rightRotate(root);
    }
    if (bf < -1 && value < root->right->data) {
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
    int lists[4][3] = {
        {30, 20, 10},
        {10, 20, 30},
        {30, 10, 20},
        {10, 30, 20}
    };

    for (int i = 0; i < 4; i++) {
        Node* root = nullptr;
        for (int j = 0; j < 3; j++)
            root = insert(root, lists[i][j]);

        cout << "List " << char('A' + i) << " preorder: ";
        preorder(root);
        cout << endl;
    }
    return 0;
}
