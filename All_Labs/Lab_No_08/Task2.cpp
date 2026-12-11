#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
};

Node* createNode(int value) {
    Node* node = new Node{value, nullptr, nullptr};
    return node;
}

Node* insert(Node* root, int value) {
    if (root == nullptr) return createNode(value);

    if (value < root->data)
        root->left = insert(root->left, value);
    else if (value > root->data)
        root->right = insert(root->right, value);

    return root;
}

int height(Node* root) {
    if (root == nullptr) return 0;
    int leftHeight = height(root->left);
    int rightHeight = height(root->right);
    return 1 + (leftHeight > rightHeight ? leftHeight : rightHeight);
}

void inorder(Node* root) {
    if (root == nullptr) return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

void deleteTree(Node* root) {
    if (root == nullptr) return;
    deleteTree(root->left);
    deleteTree(root->right);
    delete root;
}

int main() {
    int listA[] = {30, 20, 40, 10, 50};
    int listB[] = {10, 20, 30, 40, 50};

    Node* rootA = nullptr;
    Node* rootB = nullptr;

    for (int i = 0; i < 5; i++) {
        rootA = insert(rootA, listA[i]);
        rootB = insert(rootB, listB[i]);
    }

    cout << "List A inorder: ";
    inorder(rootA);
    cout << "\nList A height: " << height(rootA) << endl;

    cout << "\nList B inorder: ";
    inorder(rootB);
    cout << "\nList B height: " << height(rootB) << endl;

    deleteTree(rootA);
    deleteTree(rootB);
    return 0;
}