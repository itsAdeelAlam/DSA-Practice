// ============================================
// Check if Two Binary Trees are Identical
// ============================================
// Two binary trees are IDENTICAL if:
// 1. They have the exact same structure (shape), AND
// 2. Corresponding nodes have the same values.
//
// Approach (Recursive):
// - If BOTH nodes are null -> identical at this position (true)
// - If ONE is null and the other isn't -> structure differs (false)
// - If both exist but VALUES differ -> false
// - Otherwise, recursively check LEFT subtrees AND RIGHT subtrees
//   -> both must be true for the trees to be identical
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
// Function: isIdentical
// ----------------------------------------
bool isIdentical(Node *first, Node *second)
{

    // Case 1: both are null -> both subtrees ended the same way
    if (first == nullptr && second == nullptr)
    {
        return true;
    }

    // Case 2: only one is null -> different structure
    if (first == nullptr || second == nullptr)
    {
        return false;
    }

    // Case 3: both exist -> check value match AND recursively
    // check left and right subtrees
    return (first->data == second->data) &&
           isIdentical(first->left, second->left) &&
           isIdentical(first->right, second->right);
}

// ============================================
// main(): test identical tree check
// ============================================
int main()
{
    // Tree 1:      1          Tree 2:      1
    //             / \                     / \
    //            2   3                   2   3

    Node *tree1 = new Node(1);
    tree1->left = new Node(2);
    tree1->right = new Node(3);

    Node *tree2 = new Node(1);
    tree2->left = new Node(2);
    tree2->right = new Node(3);

    cout << "Tree1 vs Tree2 identical? "
         << (isIdentical(tree1, tree2) ? "Yes" : "No") << endl; // Yes

    // Tree 3:      1
    //             / \
    //            2   4   <- different value at right child

    Node *tree3 = new Node(1);
    tree3->left = new Node(2);
    tree3->right = new Node(4);

    cout << "Tree1 vs Tree3 identical? "
         << (isIdentical(tree1, tree3) ? "Yes" : "No") << endl; // No

    return 0;
}