#include <iostream>
using namespace std;

struct Node {
    int rollNo;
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
Node* createNode(int rollNo) {
    return new Node{rollNo, nullptr, nullptr, 1};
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
Node* insert(Node* root, int rollNo) {
    if (root == nullptr) return createNode(rollNo);

    if (rollNo < root->rollNo)
        root->left = insert(root->left, rollNo);
    else if (rollNo > root->rollNo)
        root->right = insert(root->right, rollNo);
    else {
        cout << "This roll number already exists.\n";
        return root;
    }

    updateHeight(root);
    int bf = getBalance(root);

    if (bf > 1 && rollNo < root->left->rollNo) return rightRotate(root);
    if (bf < -1 && rollNo > root->right->rollNo) return leftRotate(root);
    if (bf > 1 && rollNo > root->left->rollNo) {
        root->left = leftRotate(root->left);
        return rightRotate(root);
    }
    if (bf < -1 && rollNo < root->right->rollNo) {
        root->right = rightRotate(root->right);
        return leftRotate(root);
    }
    return root;
}
bool search(Node* root, int rollNo) {
    while (root != nullptr) {
        if (rollNo == root->rollNo) return true;
        if (rollNo < root->rollNo) root = root->left;
        else root = root->right;
    }
    return false;
}
void inorder(Node* root) {
    if (root == nullptr) return;
    inorder(root->left);
    cout << root->rollNo << " ";
    inorder(root->right);
}

int main() {
    Node* root = nullptr;
    int choice, rollNo;

    do {
        cout << "\n--- Student Record System (AVL Tree) ---\n";
        cout << "1. Add a roll number\n";
        cout << "2. Search a roll number\n";
        cout << "3. Show all roll numbers in sorted order\n";
        cout << "4. Show the height of the tree\n";
        cout << "5. Show the root and its balance factor\n";
        cout << "6. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter roll number: ";
                cin >> rollNo;
                root = insert(root, rollNo);
                break;

            case 2:
                if (root == nullptr) {
                    cout << "Tree is empty. Add a roll number first.\n";
                    break;
                }
                cout << "Enter roll number to search: ";
                cin >> rollNo;
                cout << (search(root, rollNo) ? "Roll number found.\n"
                                               : "Roll number not found.\n");
                break;

            case 3:
                if (root == nullptr)
                    cout << "Tree is empty.\n";
                else {
                    cout << "Roll numbers: ";
                    inorder(root);
                    cout << endl;
                }
                break;

            case 4:
                if (root == nullptr) cout << "Tree is empty. Height = 0\n";
                else cout << "Tree height: " << height(root) << endl;
                break;

            case 5:
                if (root == nullptr)
                    cout << "Tree is empty. No root or balance factor.\n";
                else
                    cout << "Root: " << root->rollNo
                         << "\nRoot balance factor: " << getBalance(root) << endl;
                break;

            case 6:
                cout << "Program ended.\n";
                break;

            default:
                cout << "Invalid choice. Try again.\n";
        }
    } while (choice != 6);

    return 0;
}
