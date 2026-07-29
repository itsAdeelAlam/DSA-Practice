// ============================================
// Lowest Common Ancestor (LCA) in a Binary Tree
// ============================================
// Problem: Given a binary tree and two nodes p and q, find
// their Lowest Common Ancestor — the deepest node that has
// BOTH p and q as descendants (a node can be a descendant
// of itself).
//
// Approach (Recursive):
// - If current node is null, OR matches p, OR matches q ->
//   return current node (base case).
// - Recursively search LEFT subtree and RIGHT subtree for p/q.
// - If BOTH left and right recursive calls return non-null,
//   it means p was found in one subtree and q in the other
//   -> current node IS the LCA.
// - If only ONE side returns non-null, propagate that result
//   upward (the LCA must be higher up, or that returned node
//   itself is the LCA if the other target is its descendant).
// ============================================

#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *left;
    Node *right;
    Node(int value) : data(value), left(nullptr), right(nullptr) {}
};

// ----------------------------------------
// Function: lowestCommonAncestor
// ----------------------------------------
Node *lowestCommonAncestor(Node *root, Node *p, Node *q)
{

    // Base case: if root is null, or root IS one of the targets,
    // return root (it can't go any further down this path,
    // and if it matches p or q, it's a candidate answer)
    if (root == nullptr || root == p || root == q)
    {
        return root;
    }

    // Search for p and q in left and right subtrees
    Node *leftResult = lowestCommonAncestor(root->left, p, q);
    Node *rightResult = lowestCommonAncestor(root->right, p, q);

    // If both sides found something non-null, it means p and q
    // were found in DIFFERENT subtrees -> current root is their LCA
    if (leftResult != nullptr && rightResult != nullptr)
    {
        return root;
    }

    // Otherwise, propagate whichever side found a result
    // (if neither found anything, both are null, so this
    // returns null correctly too)
    return (leftResult != nullptr) ? leftResult : rightResult;
}

// ============================================
// main(): test LCA
// ============================================
int main()
{
    //             1
    //           /   \
    //          2     3
    //         / \
    //        4   5
    //           / \
    //          6   7

    Node *root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->left->right->left = new Node(6);
    root->left->right->right = new Node(7);

    Node *p = root->left->left;         // node 4
    Node *q = root->left->right->right; // node 7

    Node *lca = lowestCommonAncestor(root, p, q);
    cout << "LCA of 4 and 7: " << lca->data << endl; // Expected: 2

    Node *p2 = root->left->right->left; // node 6
    Node *q2 = root->right;             // node 3

    Node *lca2 = lowestCommonAncestor(root, p2, q2);
    cout << "LCA of 6 and 3: " << lca2->data << endl; // Expected: 1

    return 0;
}