// ============================================
// Height of a Binary Tree
// ============================================
// Height = number of edges (or nodes, depending on convention)
// on the LONGEST path from root down to a leaf node.
// Here we use the "number of nodes" convention:
// - Height of an empty tree = 0
// - Height of a single node (leaf) = 1
//
// Approach (Recursive):
// - height(node) = 1 + max(height(left), height(right))
// - Base case: an empty subtree (nullptr) has height 0
// ============================================

#include <iostream>
#include <algorithm> // for max()
using namespace std;

struct Node
{
    int data;
    Node *left;
    Node *right;
    Node(int value) : data(value), left(nullptr), right(nullptr) {}
};

// ----------------------------------------
// Function: height
// Returns the height of the tree rooted at 'root'
// ----------------------------------------
int height(Node *root)
{
    // Base case: empty tree has height 0
    if (root == nullptr)
    {
        return 0;
    }

    // Recursively find height of left and right subtrees
    int leftHeight = height(root->left);
    int rightHeight = height(root->right);

    // Height of current node = 1 (for itself) + taller subtree
    return 1 + max(leftHeight, rightHeight);
}

// ============================================
// main(): test height calculation
// ============================================
int main()
{
    //          1
    //         / \
    //        2   3
    //       /
    //      4
    //     /
    //    5

    Node *root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->left->left = new Node(5);

    cout << "Height of tree: " << height(root) << endl;
    // Expected: 4 (path 1 -> 2 -> 4 -> 5 has 4 nodes)

    return 0;
}