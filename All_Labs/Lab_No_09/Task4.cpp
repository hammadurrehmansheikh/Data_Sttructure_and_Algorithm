#include <iostream>
#include <cstdlib>
#include <ctime>
#include <queue>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    int height;
};

int avlHeight(Node* n) { return n == nullptr ? 0 : n->height; }
int maxOf(int a, int b) { return a > b ? a : b; }
int getBalance(Node* n) {
    return n == nullptr ? 0 : avlHeight(n->left) - avlHeight(n->right);
}
void updateHeight(Node* n) {
    n->height = 1 + maxOf(avlHeight(n->left), avlHeight(n->right));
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
Node* avlInsert(Node* root, int value) {
    if (root == nullptr) return createNode(value);

    if (value < root->data) root->left = avlInsert(root->left, value);
    else if (value > root->data) root->right = avlInsert(root->right, value);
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

// Iterative insertion avoids deep recursion for a sorted normal BST.
Node* bstInsert(Node* root, int value) {
    if (root == nullptr) return createNode(value);

    Node* current = root;
    Node* parent = nullptr;

    while (current != nullptr) {
        parent = current;
        if (value < current->data) current = current->left;
        else if (value > current->data) current = current->right;
        else return root;
    }

    if (value < parent->data) parent->left = createNode(value);
    else parent->right = createNode(value);

    return root;
}

// Calculates height using level-order traversal.
int realHeight(Node* root) {
    if (root == nullptr) return 0;

    queue<Node*> q;
    q.push(root);
    int h = 0;

    while (!q.empty()) {
        int count = (int)q.size();
        h++;

        for (int i = 0; i < count; i++) {
            Node* current = q.front();
            q.pop();

            if (current->left != nullptr) q.push(current->left);
            if (current->right != nullptr) q.push(current->right);
        }
    }
    return h;
}

void compareHeights(int n, bool randomInput) {
    Node* bst = nullptr;
    Node* avl = nullptr;

    if (randomInput) {
        for (int i = 0; i < n; i++) {
            int value = rand() % 100000;
            bst = bstInsert(bst, value);
            avl = avlInsert(avl, value);
        }
    } else {
        for (int value = 1; value <= n; value++) {
            bst = bstInsert(bst, value);
            avl = avlInsert(avl, value);
        }
    }

    cout << n << "\t"
         << (randomInput ? "Random" : "Sorted") << "\t\t"
         << realHeight(bst) << "\t\t"
         << realHeight(avl) << endl;
}

int main() {
    srand((unsigned int)time(nullptr));

    cout << "Students\tInput order\tBST height\tAVL height" << endl;
    compareHeights(1000, false);
    compareHeights(10000, false);
    compareHeights(10000, true);

    return 0;
}
