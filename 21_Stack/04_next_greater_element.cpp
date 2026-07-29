// ============================================
// Next Greater Element (using Stack)
// ============================================
// Problem: For each element in an array, find the next
// element to its right that is GREATER than it.
// If no such element exists, output -1.
//
// Approach:
// - Traverse the array from RIGHT to LEFT.
// - Maintain a stack that holds potential "next greater"
//   candidates in decreasing order (top to bottom).
// - For each element:
//     - Pop elements from stack that are <= current element
//       (they can't be the "next greater" for anything after this,
//       since current element is bigger and closer).
//     - If stack is empty -> no greater element exists -> -1
//     - Else -> top of stack is the next greater element
//     - Push current element onto stack (it might be the
//       "next greater" for elements further left)
// ============================================

#include <iostream>
#include <vector>
#include <stack>
using namespace std;

// ----------------------------------------
// Function: nextGreaterElement
// ----------------------------------------
vector<int> nextGreaterElement(vector<int>& arr) {
    int n = arr.size();
    vector<int> result(n);
    stack<int> st; // stores actual VALUES (decreasing order top->bottom)

    // Traverse from right to left
    for (int i = n - 1; i >= 0; i--) {

        // Remove elements that are too small to be "next greater"
        // for anything further left
        while (!st.empty() && st.top() <= arr[i]) {
            st.pop();
        }

        // If stack empty, no greater element to the right
        if (st.empty()) {
            result[i] = -1;
        } else {
            result[i] = st.top(); // nearest greater element found
        }

        // Push current element — it may serve as "next greater"
        // for elements further to the left
        st.push(arr[i]);
    }

    return result;
}

// ============================================
// main(): test next greater element
// ============================================
int main() {
    vector<int> arr = {4, 5, 2, 25, 7, 8};

    vector<int> result = nextGreaterElement(arr);

    cout << "Array:              ";
    for (int x : arr) cout << x << " ";
    cout << endl;

    cout << "Next Greater Elem:  ";
    for (int x : result) cout << x << " ";
    cout << endl;

    // Expected Output:
    // Array:              4 5 2 25 7 8
    // Next Greater Elem:  5 25 25 -1 8 -1

    return 0;
}