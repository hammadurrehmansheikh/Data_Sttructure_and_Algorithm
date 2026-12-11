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
Node* minValueNode(Node* root) {
    Node* current = root;
    while (current->left != nullptr)
        current = current->left;
    return current;
}
Node* deleteNode(Node* root, int key) {
    if (root == nullptr) return root;

    if (key < root->data)
        root->left = deleteNode(root->left, key);
    else if (key > root->data)
        root->right = deleteNode(root->right, key);
    else {
        if (root->left == nullptr || root->right == nullptr) {
            Node* child = root->left != nullptr ? root->left : root->right;
            delete root;
            return child;
        } else {
            Node* successor = minValueNode(root->right);
            root->data = successor->data;
            root->right = deleteNode(root->right, successor->data);
        }
    }

    updateHeight(root);
    int bf = getBalance(root);

    if (bf > 1 && getBalance(root->left) >= 0)
        return rightRotate(root);

    if (bf > 1 && getBalance(root->left) < 0) {
        root->left = leftRotate(root->left);
        return rightRotate(root);
    }

    if (bf < -1 && getBalance(root->right) <= 0)
        return leftRotate(root);

    if (bf < -1 && getBalance(root->right) > 0) {
        root->right = rightRotate(root->right);
        return leftRotate(root);
    }

    return root;
}
int realHeight(Node* root) {
    if (root == nullptr) return 0;
    int lh = realHeight(root->left);
    int rh = realHeight(root->right);
    return 1 + (lh > rh ? lh : rh);
}
bool isAVL(Node* root) {
    if (root == nullptr) return true;
    int bf = realHeight(root->left) - realHeight(root->right);
    if (bf < -1 || bf > 1) return false;
    return isAVL(root->left) && isAVL(root->right);
}
void preorder(Node* root) {
    if (root == nullptr) return;
    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}

int main() {
    Node* root = nullptr;
    int values[] = {10, 20, 30, 40, 50, 25};

    for (int i = 0; i < 6; i++)
        root = insert(root, values[i]);

    int deletions[] = {10, 25, 20};

    for (int i = 0; i < 3; i++) {
        root = deleteNode(root, deletions[i]);

        cout << "After deleting " << deletions[i] << ":\n";
        cout << "Preorder: ";
        preorder(root);
        cout << "\nHeight: " << realHeight(root);
        cout << "\nIs AVL: " << (isAVL(root) ? "true" : "false") << "\n\n";
    }

    return 0;
}
