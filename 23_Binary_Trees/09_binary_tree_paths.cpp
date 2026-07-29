// ============================================
// Binary Tree Paths (Root-to-Leaf Paths)
// ============================================
// Problem: Given a binary tree, return ALL root-to-leaf paths
// as strings, in the format "1->2->5".
//
// Approach (Recursive Backtracking / DFS):
// - Maintain a "currentPath" string as we traverse down the tree.
// - At each node, APPEND its value to the path.
// - If the node is a LEAF (no left AND no right child),
//   the path is complete -> add it to the results list.
// - Otherwise, recursively explore LEFT and RIGHT children,
//   passing along the updated path (with "->" separator).
// - Since we pass path BY VALUE (a copy) to each recursive call,
//   we don't need explicit "backtracking" (undoing changes) —
//   each recursive branch gets its own independent copy of the path.
// ============================================

#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Node
{
    int data;
    Node *left;
    Node *right;
    Node(int value) : data(value), left(nullptr), right(nullptr) {}
};

// ----------------------------------------
// Helper function: findPaths (recursive DFS)
// ----------------------------------------
void findPaths(Node *root, string currentPath, vector<string> &result)
{
    if (root == nullptr)
        return; // safety check (shouldn't be called on null normally)

    // Append current node's value to the path.
    // If path is empty so far, don't prepend "->"; otherwise, add it.
    if (currentPath.empty())
    {
        currentPath += to_string(root->data);
    }
    else
    {
        currentPath += "->" + to_string(root->data);
    }

    // ----------------------------------------
    // Base case: if this is a LEAF node (no children),
    // the path is complete -> save it to results
    // ----------------------------------------
    if (root->left == nullptr && root->right == nullptr)
    {
        result.push_back(currentPath);
        return;
    }

    // ----------------------------------------
    // Recursive case: explore left and right children,
    // passing the updated path (by value, so each branch
    // gets its own copy — no manual backtracking needed)
    // ----------------------------------------
    if (root->left != nullptr)
    {
        findPaths(root->left, currentPath, result);
    }
    if (root->right != nullptr)
    {
        findPaths(root->right, currentPath, result);
    }
}

// ----------------------------------------
// Function: binaryTreePaths (wrapper)
// ----------------------------------------
vector<string> binaryTreePaths(Node *root)
{
    vector<string> result;
    if (root == nullptr)
        return result; // empty tree -> no paths

    findPaths(root, "", result);
    return result;
}

// ============================================
// main(): test binary tree paths
// ============================================
int main()
{
    //          1
    //         / \
    //        2   3
    //         \
    //          5

    Node *root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->right = new Node(5);

    vector<string> paths = binaryTreePaths(root);

    cout << "Root-to-Leaf Paths:" << endl;
    for (string &path : paths)
    {
        cout << path << endl;
    }
    // Expected Output:
    // 1->2->5
    // 1->3

    return 0;
}