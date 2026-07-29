// ============================================
// Top View of a Binary Tree
// ============================================
// Top view = what you'd see if you looked at the tree from
// directly ABOVE. For each vertical line (column), only the
// TOPMOST node (i.e., the first one encountered at that
// horizontal distance during a level-order traversal) is visible.
//
// Approach:
// - Assign each node a "horizontal distance" (HD) from root:
//     - root has HD = 0
//     - going LEFT decreases HD by 1
//     - going RIGHT increases HD by 1
// - Perform a LEVEL ORDER traversal (BFS) using a queue,
//   tracking each node's HD along with it.
// - Use a MAP<int, int> (sorted by HD) to store the FIRST
//   node's value encountered at each HD (since BFS processes
//   nodes level by level, top-to-bottom, the FIRST time we
//   see an HD, that's the topmost node at that horizontal position).
// - Finally, print map values in order of HD (map keeps keys sorted).
// ============================================

#include <iostream>
#include <queue>
#include <map>
using namespace std;

struct Node
{
    int data;
    Node *left;
    Node *right;
    Node(int value) : data(value), left(nullptr), right(nullptr) {}
};

// ----------------------------------------
// Function: topView
// ----------------------------------------
void topView(Node *root)
{
    if (root == nullptr)
        return;

    // map: horizontal distance -> value of FIRST node seen at that HD
    // map keeps keys sorted, giving us left-to-right order automatically
    map<int, int> hdMap;

    // queue for BFS: stores pairs of (node pointer, horizontal distance)
    queue<pair<Node *, int>> q;
    q.push({root, 0}); // root starts at HD = 0

    while (!q.empty())
    {
        auto [node, hd] = q.front(); // structured binding (C++17)
        q.pop();

        // If this HD hasn't been recorded yet, this node is the
        // topmost visible node at this horizontal position
        if (hdMap.find(hd) == hdMap.end())
        {
            hdMap[hd] = node->data;
        }

        // Enqueue children with updated horizontal distances
        if (node->left != nullptr)
        {
            q.push({node->left, hd - 1}); // left child -> HD decreases
        }
        if (node->right != nullptr)
        {
            q.push({node->right, hd + 1}); // right child -> HD increases
        }
    }

    // Print top view: map iterates in sorted key (HD) order,
    // giving us left-to-right visual order
    cout << "Top View: ";
    for (auto &entry : hdMap)
    {
        cout << entry.second << " ";
    }
    cout << endl;
}

// ============================================
// main(): test top view
// ============================================
int main()
{
    //             1
    //           /   \
    //          2     3
    //         / \   / \
    //        4   5 6   7
    //             \
    //              8

    Node *root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->right->left = new Node(6);
    root->right->right = new Node(7);
    root->left->right->right = new Node(8);

    topView(root);
    // Expected: 4 2 1 3 7
    // (Node 5 is hidden behind 2's position at HD -0? let's trace:
    //  root=1(hd0), 2(hd-1), 3(hd1), 4(hd-2), 5(hd0)->but hd0 already
    //  taken by root=1, so 5 not shown, 6(hd0)->already taken, 7(hd2),
    //  8(hd1)->already taken by 3
    //  Result HDs: -2:4, -1:2, 0:1, 1:3, 2:7 -> "4 2 1 3 7")

    return 0;
}