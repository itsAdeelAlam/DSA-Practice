// ============================================
// Largest Rectangle in Histogram (using Stack)
// ============================================
// Problem: Given an array of bar heights representing a
// histogram, find the area of the LARGEST rectangle that
// can be formed within the histogram.
//
// Approach:
// - For each bar, we want to find how far it can "expand"
//   left and right while remaining the SHORTEST bar in that range.
// - Use a stack to store indices of bars in INCREASING
//   height order.
// - When we find a bar SHORTER than the one at stack's top:
//     - It means the bar at stack's top cannot extend further
//       right. Pop it and calculate the area it could form:
//         height = height of popped bar
//         width  = current index - index of new stack top - 1
//                  (if stack empty, width = current index)
//     - Track the maximum area found.
// - After traversing, pop remaining bars in stack and
//   calculate their areas (they extend to the end of array).
// ============================================

#include <iostream>
#include <vector>
#include <stack>
using namespace std;

// ----------------------------------------
// Function: largestRectangleArea
// ----------------------------------------
int largestRectangleArea(vector<int>& heights) {
    int n = heights.size();
    stack<int> st; // stores indices; heights at these indices are increasing
    int maxArea = 0;

    for (int i = 0; i <= n; i++) {

        // Use height = 0 when i == n to force-pop all remaining
        // bars in the stack at the end (sentinel technique)
        int currentHeight = (i == n) ? 0 : heights[i];

        // While current bar is SHORTER than bar at stack's top,
        // the top bar's rectangle ends here — calculate its area
        while (!st.empty() && heights[st.top()] > currentHeight) {

            int height = heights[st.top()]; // height of the rectangle
            st.pop();

            // Width calculation:
            // If stack is empty after popping, rectangle extends
            // from index 0 to i-1 -> width = i
            // Otherwise, it extends from (new top + 1) to (i - 1)
            int width = st.empty() ? i : i - st.top() - 1;

            maxArea = max(maxArea, height * width);
        }

        // Push current index — it's a candidate for future rectangles
        st.push(i);
    }

    return maxArea;
}

// ============================================
// main(): test largest rectangle calculation
// ============================================
int main() {
    vector<int> heights = {2, 1, 5, 6, 2, 3};

    int result = largestRectangleArea(heights);

    cout << "Heights: ";
    for (int h : heights) cout << h << " ";
    cout << endl;

    cout << "Largest Rectangle Area: " << result << endl;

    // Expected Output:
    // Heights: 2 1 5 6 2 3
    // Largest Rectangle Area: 10
    // (formed by bars of height 5 and 6, width 2 -> 5*2=10)

    return 0;
}