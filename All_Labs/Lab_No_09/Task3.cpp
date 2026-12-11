#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    int height;
};

Node* createNode(int value) {
    Node* n = new Node{value, nullptr, nullptr, 1};
    return n;
}

int realHeight(Node* root) {
    if (root == nullptr) return 0;
    int leftHeight = realHeight(root->left);
    int rightHeight = realHeight(root->right);
    return 1 + (leftHeight > rightHeight ? leftHeight : rightHeight);
}

bool isAVL(Node* root) {
    if (root == nullptr) return true;

    int difference = realHeight(root->left) - realHeight(root->right);

    if (difference < -1 || difference > 1)
        return false;

    return isAVL(root->left) && isAVL(root->right);
}

// Normal BST insertion: it does not update heights or balance the tree.
Node* bstInsert(Node* root, int value) {
    if (root == nullptr) return createNode(value);

    if (value < root->data)
        root->left = bstInsert(root->left, value);
    else if (value > root->data)
        root->right = bstInsert(root->right, value);

    return root;
}

int main() {
    // AVL tree from Section 2.5
    Node* avlRoot = nullptr;
    // Insert using a simple AVL insertion implementation.
    // The final balanced tree is built directly for this test.
    avlRoot = createNode(30);
    avlRoot->left = createNode(20);
    avlRoot->right = createNode(40);
    avlRoot->left->left = createNode(10);
    avlRoot->left->right = createNode(25);
    avlRoot->right->right = createNode(50);

    cout << "Section 2.5 tree is AVL: "
         << (isAVL(avlRoot) ? "true" : "false") << endl;

    Node* bstRoot = nullptr;
    bstRoot = bstInsert(bstRoot, 10);
    bstRoot = bstInsert(bstRoot, 20);
    bstRoot = bstInsert(bstRoot, 30);

    cout << "Normal BST chain 10, 20, 30 is AVL: "
         << (isAVL(bstRoot) ? "true" : "false") << endl;

    return 0;
}
