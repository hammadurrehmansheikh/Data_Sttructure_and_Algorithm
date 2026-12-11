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
    else
        cout << "Duplicate ID is not allowed." << endl;

    return root;
}

bool search(Node* root, int key) {
    if (root == nullptr) return false;
    if (root->data == key) return true;
    if (key < root->data) return search(root->left, key);
    return search(root->right, key);
}

void inorder(Node* root) {
    if (root == nullptr) return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

int countNodes(Node* root) {
    if (root == nullptr) return 0;
    return 1 + countNodes(root->left) + countNodes(root->right);
}

int height(Node* root) {
    if (root == nullptr) return 0;
    int leftHeight = height(root->left);
    int rightHeight = height(root->right);
    return 1 + (leftHeight > rightHeight ? leftHeight : rightHeight);
}

Node* findMin(Node* root) {
    while (root->left != nullptr) root = root->left;
    return root;
}

Node* findMax(Node* root) {
    while (root->right != nullptr) root = root->right;
    return root;
}

void deleteTree(Node* root) {
    if (root == nullptr) return;
    deleteTree(root->left);
    deleteTree(root->right);
    delete root;
}

int main() {
    Node* root = nullptr;
    int choice, id;

    do {
        cout << "\n===== LIBRARY BOOK ID SYSTEM =====" << endl;
        cout << "1. Add a book ID" << endl;
        cout << "2. Search a book ID" << endl;
        cout << "3. Show all book IDs in sorted order" << endl;
        cout << "4. Show total number of books" << endl;
        cout << "5. Show height of the tree" << endl;
        cout << "6. Show smallest and largest book ID" << endl;
        cout << "7. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter book ID: ";
            cin >> id;
            root = insert(root, id);
            break;

        case 2:
            cout << "Enter ID to search: ";
            cin >> id;
            if (search(root, id))
                cout << "Book ID found." << endl;
            else
                cout << "Book ID not found." << endl;
            break;

        case 3:
            if (root == nullptr) {
                cout << "No books in the system." << endl;
            } else {
                cout << "Book IDs: ";
                inorder(root);
                cout << endl;
            }
            break;

        case 4:
            cout << "Total books: " << countNodes(root) << endl;
            break;

        case 5:
            cout << "Tree height: " << height(root) << endl;
            break;

        case 6:
            if (root == nullptr) {
                cout << "No books in the system." << endl;
            } else {
                cout << "Smallest book ID: " << findMin(root)->data << endl;
                cout << "Largest book ID: " << findMax(root)->data << endl;
            }
            break;

        case 7:
            cout << "Program exited." << endl;
            break;

        default:
            cout << "Invalid choice!" << endl;
        }

    } while (choice != 7);

    deleteTree(root);
    return 0;
}