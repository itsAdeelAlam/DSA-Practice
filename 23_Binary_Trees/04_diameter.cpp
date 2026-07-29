// ============================================
// Diameter of a Binary Tree
// ============================================
// Diameter = length of the LONGEST path between any two nodes
// in the tree. This path may or may not pass through the root.
// Length is measured in number of EDGES.
//
// Naive approach: for every node, calculate
// (height of left subtree + height of right subtree), and
// take the max over all nodes -> O(n^2) because height() is
// called repeatedly.
//
// Optimized approach (O(n)):
// - Use a SINGLE recursive function that computes height AND
//   simultaneously updates a "diameter" variable, using
//   pass-by-reference (or a class member) to track the
//   maximum diameter found so far.
// - At each node: diameter_through_this_node = leftHeight + rightHeight
// - Update global/reference maxDiameter if this is larger.
// - Return height of this node (1 + max(left,right)) upward,
//   so parent calls can use it.
// ============================================

#include <iostream>
#include <algorithm>
using namespace std;

struct Node
{
    int data;
    Node *left;
    Node *right;
    Node(int value) : data(value), left(nullptr), right(nullptr) {}
};

// ----------------------------------------
// Function: heightAndDiameter
// Computes height of subtree rooted at 'root', while updating
// 'diameter' (passed by reference) with the max diameter found.
// ----------------------------------------
int heightAndDiameter(Node *root, int &diameter)
{
    // Base case: empty subtree has height 0
    if (root == nullptr)
    {
        return 0;
    }

    // Recursively get heights of left and right subtrees
    // (this ALSO updates 'diameter' inside these calls)
    int leftHeight = heightAndDiameter(root->left, diameter);
    int rightHeight = heightAndDiameter(root->right, diameter);

    // Diameter passing through THIS node = sum of both subtree heights
    // (this represents the longest path that goes through this node,
    // connecting its left subtree's deepest node to its right
    // subtree's deepest node)
    diameter = max(diameter, leftHeight + rightHeight);

    // Return height of this node to caller (needed for parent's calculation)
    return 1 + max(leftHeight, rightHeight);
}

// ----------------------------------------
// Function: diameterOfBinaryTree
// Wrapper function to initialize diameter and start recursion
// ----------------------------------------
int diameterOfBinaryTree(Node *root)
{
    int diameter = 0;
    heightAndDiameter(root, diameter);
    return diameter;
}

// ============================================
// main(): test diameter calculation
// ============================================
int main()
{
    //          1
    //         / \
    //        2   3
    //       / \
    //      4   5
    //     /
    //    6

    Node *root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->left->left->left = new Node(6);

    cout << "Diameter of tree: " << diameterOfBinaryTree(root) << endl;
    // Expected: 4 (path: 6 -> 4 -> 2 -> 5, OR 6->4->2->1->3, both length 4)
    // Longest path here: 6-4-2-5 = 3 edges... let's verify:
    // Actually path 6->4->2->5 has edges: 6-4, 4-2, 2-5 = 3 edges
    // Path 6->4->2->1->3 has edges: 6-4,4-2,2-1,1-3 = 4 edges -> this is the diameter

    return 0;
}