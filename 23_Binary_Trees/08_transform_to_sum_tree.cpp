// ============================================
// Transform a Binary Tree into a Sum Tree
// ============================================
// Problem: Convert a given binary tree into a "Sum Tree" where
// every node's NEW value equals the SUM of all values in its
// original LEFT and RIGHT subtrees (excluding itself).
// Leaf nodes become 0 (since they have no children to sum).
//
// Approach (Recursive, Postorder-style):
// - We must process children BEFORE the parent (postorder),
//   because we need to know the ORIGINAL sum of each subtree
//   before we overwrite the parent's value.
// - For each node:
//     1. Save its ORIGINAL value (before overwriting).
//     2. Recursively transform left subtree -> returns sum of
//        original left subtree (including original left node itself).
//     3. Recursively transform right subtree -> similarly for right.
//     4. Set current node's NEW value = leftSum + rightSum.
//     5. Return (leftSum + rightSum + originalValue) to the
//        PARENT caller — this represents the TOTAL original sum
//        of this subtree, which the parent needs for ITS calculation.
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
// Function: toSumTree
// Transforms tree in-place, returns the ORIGINAL sum of the
// subtree rooted at 'root' (used internally by parent calls)
// ----------------------------------------
int toSumTree(Node *root)
{
    // Base case: empty subtree contributes 0 to sum
    if (root == nullptr)
    {
        return 0;
    }

    // Save the original value BEFORE we overwrite it
    int originalValue = root->data;

    // Recursively transform left and right subtrees.
    // These calls return the ORIGINAL total sum of each subtree
    // (since they compute it before overwriting, and propagate
    // upward via return value)
    int leftSum = toSumTree(root->left);
    int rightSum = toSumTree(root->right);

    // New value for this node = sum of both subtrees (excluding self)
    root->data = leftSum + rightSum;

    // Return the ORIGINAL total sum of this subtree (self + children)
    // so the PARENT node can use it in its own calculation
    return originalValue + leftSum + rightSum;
}

// ----------------------------------------
// Helper: print tree in preorder (for verification)
// ----------------------------------------
void printPreorder(Node *root)
{
    if (root == nullptr)
        return;
    cout << root->data << " ";
    printPreorder(root->left);
    printPreorder(root->right);
}

// ============================================
// main(): test sum tree transformation
// ============================================
int main()
{
    //          10
    //         /  \
    //        -2    6
    //       /  \    \
    //      8   -4    5

    Node *root = new Node(10);
    root->left = new Node(-2);
    root->right = new Node(6);
    root->left->left = new Node(8);
    root->left->right = new Node(-4);
    root->right->right = new Node(5);

    cout << "Original Preorder: ";
    printPreorder(root);
    cout << endl; // 10 -2 8 -4 6 5

    toSumTree(root);

    cout << "Sum Tree Preorder: ";
    printPreorder(root);
    cout << endl;
    // Expected: 0 4 0 0 5 0
    // Explanation:
    // - leaf 8 -> 0 (no children)
    // - leaf -4 -> 0 (no children)
    // - node -2 -> sum of children (8 + -4) = 4
    // - leaf 5 -> 0 (no children)
    // - node 6 -> sum of children (0 + 5) = 5
    // - root 10 -> sum of children's ORIGINAL values (-2's original
    //   subtree sum = -2+8-4=2, plus 6's original subtree sum=6+5=11)
    //   = 2 + 11 = 13...
    //   Wait, let's recheck: root's new value = leftSum + rightSum
    //   where leftSum = original total of left subtree = (-2)+8+(-4) = 2
    //   rightSum = original total of right subtree = 6+5 = 11
    //   root's new value = 2 + 11 = 13

    return 0;
}