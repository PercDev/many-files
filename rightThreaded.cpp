#include <iostream>
using namespace std;

// Threaded Binary Tree Node
struct Node {
    int key;
    Node *left, *right;
    bool leftthread, rightthread; // true if left/right pointer is a thread

    Node(int k) {
        key = k;
        left = right = nullptr;
        leftthread = rightthread = true;
    }
};

// Inorder traversal of threaded tree
void inorder(Node *root) {
    if (root == nullptr) return;

    // Find the leftmost node
    Node *cur = root;
    while (cur->leftthread == false) cur = cur->left;

    while (cur != nullptr) {
        cout << cur->key << " ";

        // If right thread exists, go to inorder successor
        if (cur->rightthread) {
            cur = cur->right;
        } else {
            // Else, go to leftmost node in right subtree
            cur = cur->right;
            while (cur && cur->leftthread == false)
                cur = cur->left;
        }
    }
}

// Insertion in threaded tree
Node* insert(Node *root, int key) {
    if (root == nullptr) return new Node(key);

    Node *parent = nullptr, *cur = root;

    while (cur != nullptr) {
        if (key == cur->key) {
            cout << "Duplicate key not allowed!\n";
            return root;
        }
        parent = cur;
        if (key < cur->key) {
            if (!cur->leftthread) cur = cur->left;
            else break;
        } else {
            if (!cur->rightthread) cur = cur->right;
            else break;
        }
    }

    Node *node = new Node(key);
    if (key < parent->key) {
        node->left = parent->left;
        node->right = parent;
        parent->leftthread = false;
        parent->left = node;
    } else {
        node->right = parent->right;
        node->left = parent;
        parent->rightthread = false;
        parent->right = node;
    }

    return root;
}

// Find inorder successor
Node* inorderSuccessor(Node* node) {
    if (node->rightthread) return node->right;
    node = node->right;
    while (!node->leftthread) node = node->left;
    return node;
}

// Deletion in threaded tree
Node* deleteNode(Node* root, int key) {
    Node* parent = nullptr;
    Node* cur = root;

    // Search for node
    while (cur != nullptr) {
        if (key == cur->key) break;
        parent = cur;
        if (key < cur->key) {
            if (!cur->leftthread) cur = cur->left;
            else cur = nullptr;
        } else {
            if (!cur->rightthread) cur = cur->right;
            else cur = nullptr;
        }
    }

    if (cur == nullptr) {
        cout << "Key not found\n";
        return root;
    }

    // Case 1: Node with two children
    if (!cur->leftthread && !cur->rightthread) {
        Node* succ = inorderSuccessor(cur);
        int val = succ->key;
        root = deleteNode(root, succ->key);
        cur->key = val;
        return root;
    }

    // Case 2 & 3: Node with zero or one child
    Node* child = nullptr;
    if (!cur->leftthread) child = cur->left;
    else if (!cur->rightthread) child = cur->right;

    if (parent == nullptr) {
        delete cur;
        return child;
    }

    if (cur == parent->left) {
        if (cur->leftthread && cur->rightthread) {
            parent->leftthread = true;
            parent->left = cur->left;
        } else {
            parent->left = child;
            if (cur->leftthread) {
                Node* pred = cur->left;
                while (!pred->rightthread) pred = pred->right;
                pred->right = parent;
            } else if (cur->rightthread) {
                Node* succ = cur->right;
                while (!succ->leftthread) succ = succ->left;
                succ->left = parent;
            }
        }
    } else {
        if (cur->leftthread && cur->rightthread) {
            parent->rightthread = true;
            parent->right = cur->right;
        } else {
            parent->right = child;
            if (cur->leftthread) {
                Node* pred = cur->left;
                while (!pred->rightthread) pred = pred->right;
                pred->right = parent;
            } else if (cur->rightthread) {
                Node* succ = cur->right;
                while (!succ->leftthread) succ = succ->left;
                succ->left = parent;
            }
        }
    }

    delete cur;
    return root;
}

// Driver code
int main() {
    Node* root = nullptr;

    root = insert(root, 20);
    root = insert(root, 10);
    root = insert(root, 30);
    root = insert(root, 5);
    root = insert(root, 15);

    cout << "Inorder traversal before deletion: ";
    inorder(root);
    cout << endl;

    root = deleteNode(root, 10);

    cout << "Inorder traversal after deletion: ";
    inorder(root);
    cout << endl;

    return 0;
}
