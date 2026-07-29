// ============================================
// Previous Smaller Element (using Stack)
// ============================================
// Problem: For each element in an array, find the nearest
// element to its LEFT that is SMALLER than it.
// If no such element exists, output -1.
//
// Approach:
// - Traverse array from LEFT to RIGHT.
// - Maintain a stack in INCREASING order (top to bottom).
// - For each element:
//     - Pop elements from stack that are >= current element
//       (they can never be a "previous smaller" for this or
//       future elements, since current is smaller and closer).
//     - If stack is empty -> no smaller element exists -> -1
//     - Else -> top of stack is the previous smaller element
//     - Push current element onto stack
// ============================================

#include <iostream>
#include <vector>
#include <stack>
using namespace std;

// ----------------------------------------
// Function: previousSmallerElement
// ----------------------------------------
vector<int> previousSmallerElement(vector<int>& arr) {
    int n = arr.size();
    vector<int> result(n);
    stack<int> st; // stores values in increasing order (top->bottom)

    // Traverse from left to right
    for (int i = 0; i < n; i++) {

        // Remove elements >= current element
        // (they're "blocked" by current element for future comparisons)
        while (!st.empty() && st.top() >= arr[i]) {
            st.pop();
        }

        // If stack is empty, no smaller element exists to the left
        if (st.empty()) {
            result[i] = -1;
        } else {
            result[i] = st.top(); // nearest smaller element found
        }

        // Push current element for future comparisons
        st.push(arr[i]);
    }

    return result;
}

// ============================================
// main(): test previous smaller element
// ============================================
int main() {
    vector<int> arr = {4, 5, 2, 10, 8};

    vector<int> result = previousSmallerElement(arr);

    cout << "Array:                ";
    for (int x : arr) cout << x << " ";
    cout << endl;

    cout << "Previous Smaller Elem: ";
    for (int x : result) cout << x << " ";
    cout << endl;

    // Expected Output:
    // Array:                4 5 2 10 8
    // Previous Smaller Elem: -1 4 -1 2 2

    return 0;
}