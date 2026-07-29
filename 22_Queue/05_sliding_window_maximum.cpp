// ============================================
// Sliding Window Maximum (using Deque)
// ============================================
// Problem: Given an array and a window size k, find the
// MAXIMUM element in each sliding window of size k as it
// moves from left to right across the array.
//
// Approach:
// - Use a DEQUE (double-ended queue) to store INDICES of
//   array elements, maintaining a "monotonically decreasing"
//   order of their VALUES from front to back.
//   -> This means: the element at the FRONT of the deque is
//      ALWAYS the maximum of the current window.
//
// Steps for each index i:
// 1. Remove indices from the FRONT of deque if they are
//    outside the current window (i.e., index <= i - k).
// 2. Remove indices from the BACK of deque whose
//    corresponding values are SMALLER than nums[i]
//    (they can never be the max while nums[i] is still
//    in the window, since nums[i] is bigger and will
//    outlast them).
// 3. Push current index i to the back of deque.
// 4. Once i >= k-1 (window is fully formed), the front of
//    deque holds the index of the maximum for this window
//    -> record nums[deque.front()] as part of the answer.
// ============================================

#include <iostream>
#include <vector>
#include <deque>
using namespace std;

// ----------------------------------------
// Function: maxSlidingWindow
// ----------------------------------------
vector<int> maxSlidingWindow(vector<int> &nums, int k)
{
    deque<int> dq; // stores indices, values decreasing front->back
    vector<int> result;

    int n = nums.size();

    for (int i = 0; i < n; i++)
    {

        // ----------------------------------------
        // Step 1: Remove indices that are out of the
        // current window's left boundary
        // Window for index i is [i-k+1, i]
        // So if front index <= i - k, it's outdated
        // ----------------------------------------
        if (!dq.empty() && dq.front() <= i - k)
        {
            dq.pop_front();
        }

        // ----------------------------------------
        // Step 2: Remove indices from back whose values
        // are smaller than current element — they can
        // never be a window's maximum while nums[i] exists
        // ----------------------------------------
        while (!dq.empty() && nums[dq.back()] < nums[i])
        {
            dq.pop_back();
        }

        // ----------------------------------------
        // Step 3: Add current index to the back of deque
        // ----------------------------------------
        dq.push_back(i);

        // ----------------------------------------
        // Step 4: Once we've processed at least k elements
        // (i.e., first full window formed), record the max
        // ----------------------------------------
        if (i >= k - 1)
        {
            result.push_back(nums[dq.front()]);
        }
    }

    return result;
}

// ============================================
// main(): test sliding window maximum
// ============================================
int main()
{
    vector<int> nums = {1, 3, -1, -3, 5, 3, 6, 7};
    int k = 3;

    vector<int> result = maxSlidingWindow(nums, k);

    cout << "Array: ";
    for (int x : nums)
        cout << x << " ";
    cout << "\nWindow size k = " << k << endl;

    cout << "Sliding Window Maximums: ";
    for (int x : result)
        cout << x << " ";
    cout << endl;

    // Expected Output:
    // Sliding Window Maximums: 3 3 5 5 6 7
    // (windows: [1,3,-1]->3, [3,-1,-3]->3, [-1,-3,5]->5,
    //           [-3,5,3]->5, [5,3,6]->6, [3,6,7]->7)

    return 0;
}