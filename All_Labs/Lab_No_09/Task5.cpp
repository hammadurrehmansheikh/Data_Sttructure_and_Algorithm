#include <iostream>
using namespace std;

int rotations = 0;

struct Node {
    int data;
    Node* left;
    Node* right;
    int height;
};

int height(Node* n) { return n == nullptr ? 0 : n->height; }
int maxOf(int a, int b) { return a > b ? a : b; }
int getBalance(Node* n) {
    return n == nullptr ? 0 : height(n->left) - height(n->right);
}
void updateHeight(Node* n) {
    n->height = 1 + maxOf(height(n->left), height(n->right));
}
Node* createNode(int value) {
    return new Node{value, nullptr, nullptr, 1};
}
Node* rightRotate(Node* z) {
    rotations++;
    Node* y = z->left;
    Node* t = y->right;
    y->right = z;
    z->left = t;
    updateHeight(z);
    updateHeight(y);
    return y;
}
Node* leftRotate(Node* z) {
    rotations++;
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
    int bf = getBalance(root);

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

int main() {
    Node* root = nullptr;
    int values[] = {10, 20, 30, 40, 50, 25};

    for (int i = 0; i < 6; i++)
        root = insert(root, values[i]);

    cout << "Rotations for 10, 20, 30, 40, 50, 25: "
         << rotations << " (expected 4)" << endl;

    root = nullptr;
    rotations = 0;

    for (int value = 1; value <= 100; value++)
        root = insert(root, value);

    cout << "Rotations for values 1 to 100: " << rotations << endl;
    cout << "Is it more than 100? "
         << (rotations > 100 ? "Yes" : "No") << endl;

    return 0;
}
