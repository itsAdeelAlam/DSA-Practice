// ============================================
// Next Greater Element II (Circular Array, using Stack)
// ============================================
// Problem: Given a CIRCULAR array (last element connects
// back to first), find the next greater element for every
// element. If none exists even after wrapping around, output -1.
//
// Approach:
// - Same idea as "Next Greater Element" but we simulate
//   circular behavior by traversing the array TWICE
//   (conceptually), using modulo indexing (i % n).
// - Traverse from index (2n - 1) down to 0.
// - Use (i % n) to map back into the original array bounds.
// - Only record results during the SECOND pass logic when
//   i < n (to avoid overwriting with wrong wrap-around data).
// ============================================

#include <iostream>
#include <vector>
#include <stack>
using namespace std;

// ----------------------------------------
// Function: nextGreaterElements (circular)
// ----------------------------------------
vector<int> nextGreaterElements(vector<int>& nums) {
    int n = nums.size();
    vector<int> result(n, -1); // default all to -1
    stack<int> st; // stores indices (values decreasing top->bottom)

    // Traverse 2*n times to simulate circular wrap-around
    // i ranges from (2n - 1) down to 0
    for (int i = 2 * n - 1; i >= 0; i--) {

        int actualIndex = i % n; // wrap index into valid range [0, n-1]

        // Pop elements smaller or equal to current — they can't
        // be "next greater" for anything else after this
        while (!st.empty() && st.top() <= nums[actualIndex]) {
            st.pop();
        }

        // Only assign result during indices < n
        // (first pass through actual array, after "seeing" the
        // wrap-around possibilities from the second virtual pass)
        if (i < n) {
            if (!st.empty()) {
                result[actualIndex] = st.top();
            }
            // else remains -1 (already initialized)
        }

        // Push current value's actual index-mapped value
        st.push(nums[actualIndex]);
    }

    return result;
}

// ============================================
// main(): test circular next greater element
// ============================================
int main() {
    vector<int> nums = {1, 2, 1};

    vector<int> result = nextGreaterElements(nums);

    cout << "Array:             ";
    for (int x : nums) cout << x << " ";
    cout << endl;

    cout << "Next Greater (circular): ";
    for (int x : result) cout << x << " ";
    cout << endl;

    // Expected Output:
    // Array:             1 2 1
    // Next Greater (circular): 2 -1 2
    // (last '1' wraps around and finds '2' at the start)

    return 0;
}