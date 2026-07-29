// ============================================
// Maximum Width of a Binary Tree
// ============================================
// Problem: The "width" of a level in a binary tree is the
// number of nodes BETWEEN the leftmost and rightmost non-null
// nodes at that level (INCLUSIVE), counting null nodes in
// between AS IF the tree were a complete binary tree.
// The maximum width is the largest such width across all levels.
//
// Approach (BFS with Node Indexing):
// - Assign each node an "index" as if the tree were a complete
//   binary tree (like an array-based heap representation):
//     - root index = 0
//     - left child index  = 2 * parentIndex
//     - right child index = 2 * parentIndex + 1
// - Perform level-order traversal (BFS), processing one
//   level at a time.
// - For each level, width = (index of LAST node in level)
//                         - (index of FIRST node in level) + 1
// - Track the maximum width seen across all levels.
//
// IMPORTANT: Indices can grow exponentially for skewed trees,
// potentially overflowing int. To handle this safely, we
// "normalize" indices at each level by subtracting the first
// index of that level before using them (keeps numbers small).
// ============================================

#include <iostream>
#include <queue>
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
// Function: widthOfBinaryTree
// ----------------------------------------
int widthOfBinaryTree(Node *root)
{
    if (root == nullptr)
        return 0;

    int maxWidth = 0;

    // Queue stores pairs: (node pointer, its index in a
    // hypothetical complete binary tree using long long
    // to avoid overflow for deep/skewed trees)
    queue<pair<Node *, long long>> q;
    q.push({root, 0});

    while (!q.empty())
    {
        int levelSize = q.size(); // number of nodes at this level

        // Get the index of the FIRST node in this level
        // (used to normalize indices and prevent overflow)
        long long firstIndex = q.front().second;
        long long lastIndex = firstIndex; // will update as we process

        for (int i = 0; i < levelSize; i++)
        {
            auto [node, index] = q.front();
            q.pop();

            // Normalize index relative to first index in this level
            // (prevents huge index values from accumulating across levels)
            index = index - firstIndex;
            lastIndex = index; // keep updating; last one processed = rightmost

            // Enqueue children with calculated indices
            // (using normalized index as base for this level)
            if (node->left != nullptr)
            {
                q.push({node->left, 2 * index});
            }
            if (node->right != nullptr)
            {
                q.push({node->right, 2 * index + 1});
            }
        }

        // Width of this level = lastIndex - firstIndex(normalized=0) + 1
        // Since we normalized, firstIndex effectively becomes 0,
        // so width = lastIndex + 1
        maxWidth = max(maxWidth, (int)(lastIndex + 1));
    }

    return maxWidth;
}

// ============================================
// main(): test maximum width calculation
// ============================================
int main()
{
    //               1
    //             /   \
    //            3     2
    //           / \     \
    //          5   3     9
    //         /         / \
    //        6         6   7

    Node *root = new Node(1);
    root->left = new Node(3);
    root->right = new Node(2);
    root->left->left = new Node(5);
    root->left->right = new Node(3);
    root->right->right = new Node(9);
    root->left->left->left = new Node(6);
    root->right->right->left = new Node(6);
    root->right->right->right = new Node(7);

    cout << "Maximum Width: " << widthOfBinaryTree(root) << endl;
    // Expected: 8
    // (Bottom level, positions accounting for missing nodes,
    //  spans from leftmost to rightmost = width 8)

    return 0;
}