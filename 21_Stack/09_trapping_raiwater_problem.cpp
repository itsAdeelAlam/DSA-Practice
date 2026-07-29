// ============================================
// Trapping Rain Water (using Stack)
// ============================================
// Problem: Given an array representing elevation heights,
// calculate how much water can be trapped after raining.
//
// Approach (Stack-based):
// - Water gets trapped between two bars when there's a
//   bar taller on both left and right of some lower bar(s).
// - Maintain a stack of indices with DECREASING heights
//   (top->bottom).
// - When we find a bar TALLER than the one at stack's top:
//     - Pop the top (this is the "bottom" of a potential
//       water container).
//     - The new stack top becomes the LEFT boundary.
//     - Current bar is the RIGHT boundary.
//     - Water trapped = 
//         (min(leftHeight, rightHeight) - poppedHeight) * width
//       where width = distance between left boundary and
//       current index - 1.
// - Push current index onto stack.
// ============================================

#include <iostream>
#include <vector>
#include <stack>
using namespace std;

// ----------------------------------------
// Function: trap
// ----------------------------------------
int trap(vector<int>& height) {
    int n = height.size();
    stack<int> st; // stores indices; heights decreasing top->bottom
    int totalWater = 0;

    for (int i = 0; i < n; i++) {

        // While current bar is taller than bar at stack's top,
        // water can potentially be trapped above the popped bar
        while (!st.empty() && height[st.top()] < height[i]) {

            int bottomIndex = st.top(); // the "floor" of the container
            st.pop();

            // If stack becomes empty, there's no LEFT boundary
            // -> no water can be trapped here, break out
            if (st.empty()) {
                break;
            }

            int leftIndex = st.top();  // new left boundary after popping
            int rightIndex = i;        // current bar is right boundary

            // Width of the water container
            int width = rightIndex - leftIndex - 1;

            // Height of water = limited by the SHORTER of the two
            // boundary walls, minus the height of the floor (popped bar)
            int boundedHeight = min(height[leftIndex], height[rightIndex]) - height[bottomIndex];

            totalWater += width * boundedHeight;
        }

        // Push current index — it may act as a boundary for
        // future water containers
        st.push(i);
    }

    return totalWater;
}

// ============================================
// main(): test trapping rain water calculation
// ============================================
int main() {
    vector<int> height = {0, 1, 0, 2, 1, 0, 1, 3, 2, 1, 2, 1};

    int result = trap(height);

    cout << "Heights: ";
    for (int h : height) cout << h << " ";
    cout << endl;

    cout << "Total Trapped Water: " << result << endl;

    // Expected Output:
    // Heights: 0 1 0 2 1 0 1 3 2 1 2 1
    // Total Trapped Water: 6

    return 0;
}