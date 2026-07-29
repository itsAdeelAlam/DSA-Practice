// ============================================
// Introduction to Binary Trees (Built from Scratch using OOP)
// ============================================
// A binary tree is a hierarchical data structure where each
// node has AT MOST two children: a "left" child and a "right"
// child.
//
// Terminology:
// - Root: the topmost node
// - Leaf: a node with no children
// - Height: longest path from root to a leaf
// - Depth: distance from root to a given node
//
// Here we build a simple binary tree using a Node structure
// and demonstrate the three classic traversal orders:
// - Preorder  (Root -> Left -> Right)
// - Inorder   (Left -> Root -> Right)
// - Postorder (Left -> Right -> Root)
// ============================================

#include <iostream>
using namespace std;

// ----------------------------------------
// Node structure: represents a single tree node
// ----------------------------------------
struct Node {
    int data;     // value stored in this node
    Node* left;   // pointer to left child
    Node* right;  // pointer to right child

    // Constructor: initializes a new node with given value,
    // and no children (nullptr) initially
    Node(int value) {
        data = value;
        left = nullptr;
        right = nullptr;
    }
};

// ----------------------------------------
// preorder(): Root -> Left -> Right
// ----------------------------------------
void preorder(Node* root) {
    if (root == nullptr) return; // base case: empty subtree

    cout << root->data << " ";  // visit root first
    preorder(root->left);       // then traverse left subtree
    preorder(root->right);      // then traverse right subtree
}

// ----------------------------------------
// inorder(): Left -> Root -> Right
// ----------------------------------------
void inorder(Node* root) {
    if (root == nullptr) return;

    inorder(root->left);        // traverse left subtree first
    cout << root->data << " ";  // then visit root
    inorder(root->right);       // then traverse right subtree
}

// ----------------------------------------
// postorder(): Left -> Right -> Root
// ----------------------------------------
void postorder(Node* root) {
    if (root == nullptr) return;

    postorder(root->left);      // traverse left subtree first
    postorder(root->right);     // then traverse right subtree
    cout << root->data << " ";  // finally visit root
}

// ============================================
// main(): build a sample tree and test traversals
// ============================================
int main() {
    //          1
    //         / \
    //        2   3
    //       / \
    //      4   5

    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);

    cout << "Preorder:  ";
    preorder(root);
    cout << endl; // 1 2 4 5 3

    cout << "Inorder:   ";
    inorder(root);
    cout << endl; // 4 2 5 1 3

    cout << "Postorder: ";
    postorder(root);
    cout << endl; // 4 5 2 3 1

    return 0;
}