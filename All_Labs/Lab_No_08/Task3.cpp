#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
};

Node* createNode(int value) {
    return new Node{value, nullptr, nullptr};
}

Node* insert(Node* root, int value) {
    if (root == nullptr) return createNode(value);

    if (value < root->data)
        root->left = insert(root->left, value);
    else if (value > root->data)
        root->right = insert(root->right, value);

    return root;
}

bool searchWithPath(Node* root, int key) {
    int visited = 0;
    cout << "Path: ";

    while (root != nullptr) {
        cout << root->data << " ";
        visited++;

        if (root->data == key) {
            cout << "\n" << key << " found." << endl;
            cout << "Nodes visited: " << visited << endl;
            return true;
        }

        if (key < root->data)
            root = root->left;
        else
            root = root->right;
    }

    cout << "\n" << key << " not found." << endl;
    cout << "Nodes visited: " << visited << endl;
    return false;
}

void deleteTree(Node* root) {
    if (root == nullptr) return;
    deleteTree(root->left);
    deleteTree(root->right);
    delete root;
}

int main() {
    Node* root = nullptr;
    int values[] = {45, 20, 60, 10, 30, 55, 70};

    for (int i = 0; i < 7; i++)
        root = insert(root, values[i]);

    cout << "Search 55:" << endl;
    searchWithPath(root, 55);

    cout << "\nSearch 35:" << endl;
    searchWithPath(root, 35);

    deleteTree(root);
    return 0;
}