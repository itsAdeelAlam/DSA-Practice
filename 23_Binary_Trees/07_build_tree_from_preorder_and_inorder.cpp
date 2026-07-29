// ============================================
// Build Binary Tree from Preorder and Inorder Traversals
// ============================================
// Problem: Given preorder and inorder traversal arrays of a
// binary tree (with UNIQUE values), reconstruct the original tree.
//
// Key Insight:
// - PREORDER = [Root, ...LeftSubtree..., ...RightSubtree...]
//   -> the FIRST element of preorder is ALWAYS the root.
// - INORDER  = [...LeftSubtree..., Root, ...RightSubtree...]
//   -> once we find root's position in inorder, everything
//      BEFORE it belongs to the left subtree, everything
//      AFTER belongs to the right subtree.
//
// Approach (Recursive):
// - Use a HASH MAP to store each value's index in inorder,
//   for O(1) lookup of root's position (avoids linear search).
// - Use a global/shared index (preIndex) to track our current
//   position in the preorder array as we consume it.
// - At each recursive call:
//     1. Take preorder[preIndex] as the current root, increment preIndex.
//     2. Find root's position in inorder using the hash map.
//     3. Recursively build LEFT subtree using inorder range
//        [inStart, rootIndex - 1].
//     4. Recursively build RIGHT subtree using inorder range
//        [rootIndex + 1, inEnd].
//     (Left must be built BEFORE right, since preorder is
//      Root->Left->Right, so preIndex naturally advances
//      through left subtree's nodes first)
// ============================================

#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

struct Node
{
    int data;
    Node *left;
    Node *right;
    Node(int value) : data(value), left(nullptr), right(nullptr) {}
};

// ----------------------------------------
// Helper function: buildTreeHelper (recursive)
// ----------------------------------------
Node *buildTreeHelper(vector<int> &preorder, int &preIndex,
                      int inStart, int inEnd,
                      unordered_map<int, int> &inorderIndexMap)
{

    // Base case: if the range is invalid, no subtree to build
    if (inStart > inEnd)
    {
        return nullptr;
    }

    // Current root value is the next unused element in preorder
    int rootValue = preorder[preIndex];
    preIndex++; // move to next element for future recursive calls

    Node *root = new Node(rootValue);

    // Find root's position in inorder array (O(1) via hash map)
    int rootIndexInInorder = inorderIndexMap[rootValue];

    // Build LEFT subtree first (matches preorder's Root->Left->Right order)
    // Left subtree occupies inorder range [inStart, rootIndexInInorder - 1]
    root->left = buildTreeHelper(preorder, preIndex, inStart,
                                 rootIndexInInorder - 1, inorderIndexMap);

    // Build RIGHT subtree next
    // Right subtree occupies inorder range [rootIndexInInorder + 1, inEnd]
    root->right = buildTreeHelper(preorder, preIndex, rootIndexInInorder + 1,
                                  inEnd, inorderIndexMap);

    return root;
}

// ----------------------------------------
// Function: buildTree (wrapper)
// ----------------------------------------
Node *buildTree(vector<int> &preorder, vector<int> &inorder)
{
    // Precompute value -> index mapping for inorder array
    unordered_map<int, int> inorderIndexMap;
    for (int i = 0; i < (int)inorder.size(); i++)
    {
        inorderIndexMap[inorder[i]] = i;
    }

    int preIndex = 0; // tracks current position in preorder array
    return buildTreeHelper(preorder, preIndex, 0, inorder.size() - 1, inorderIndexMap);
}

// ----------------------------------------
// Helper: inorder traversal (to verify reconstruction)
// ----------------------------------------
void printInorder(Node *root)
{
    if (root == nullptr)
        return;
    printInorder(root->left);
    cout << root->data << " ";
    printInorder(root->right);
}

void printPreorder(Node *root)
{
    if (root == nullptr)
        return;
    cout << root->data << " ";
    printPreorder(root->left);
    printPreorder(root->right);
}

// ============================================
// main(): test tree construction
// ============================================
int main()
{
    // Original tree:
    //          3
    //         / \
    //        9   20
    //           /  \
    //          15   7

    vector<int> preorder = {3, 9, 20, 15, 7};
    vector<int> inorder = {9, 3, 15, 20, 7};

    Node *root = buildTree(preorder, inorder);

    cout << "Reconstructed Preorder: ";
    printPreorder(root);
    cout << endl; // 3 9 20 15 7

    cout << "Reconstructed Inorder:  ";
    printInorder(root);
    cout << endl; // 9 3 15 20 7

    return 0;
}