// ============================================
// Gas Station Problem (Greedy Approach)
// ============================================
// Problem: There are n gas stations along a circular route.
// gas[i]  = amount of gas available at station i
// cost[i] = amount of gas needed to travel from station i
//           to station (i+1)
//
// Find the starting gas station index from which you can
// travel around the ENTIRE circuit once without running out
// of gas. If no such starting point exists, return -1.
// (It is guaranteed that if a solution exists, it is unique.)
//
// Greedy Approach (no stack needed, but grouped here as a
// classic greedy problem often paired with array/two-pointer topics):
//
// Key Insight:
// - If the TOTAL gas available >= TOTAL cost required for
//   the entire trip, a valid starting point MUST exist.
// - As we simulate traveling starting from index 0:
//     - Keep a running "tank" = gas[i] - cost[i] added at each step.
//     - If tank ever goes NEGATIVE, it means we CANNOT reach
//       the next station starting from our current "start" index.
//       -> None of the stations between old start and i (inclusive)
//          can be a valid starting point either (proof: if starting
//          from a LATER station in that range could work, then
//          starting from the ORIGINAL start with EXTRA fuel from
//          earlier stations would have worked too — contradiction).
//     - So we reset: start = i + 1, and reset tank = 0, and continue.
// - At the end, if totalTank (sum of gas[i]-cost[i] for all i) is
//   negative, no solution exists -> return -1.
// - Otherwise, 'start' holds the valid starting index.
// ============================================

#include <iostream>
#include <vector>
using namespace std;

// ----------------------------------------
// Function: canCompleteCircuit
// ----------------------------------------
int canCompleteCircuit(vector<int> &gas, vector<int> &cost)
{
    int n = gas.size();

    int totalTank = 0;   // tracks gas surplus/deficit for ENTIRE trip
    int currentTank = 0; // tracks gas surplus/deficit since last "start" candidate
    int start = 0;       // candidate starting station

    for (int i = 0; i < n; i++)
    {
        int diff = gas[i] - cost[i]; // net gas gained/lost at station i

        totalTank += diff;   // accumulate overall total (for feasibility check)
        currentTank += diff; // accumulate for current candidate segment

        // ----------------------------------------
        // If currentTank goes negative, our current starting
        // candidate can't make it past station i.
        // Reset: try starting fresh from the NEXT station.
        // ----------------------------------------
        if (currentTank < 0)
        {
            start = i + 1;   // new candidate start
            currentTank = 0; // reset running tank for new segment
        }
    }

    // ----------------------------------------
    // Final feasibility check:
    // If total gas across the whole circuit is less than total
    // cost, it's IMPOSSIBLE to complete the circuit from any
    // starting point.
    // ----------------------------------------
    if (totalTank < 0)
    {
        return -1;
    }

    return start; // guaranteed valid starting index
}

// ============================================
// main(): test the gas station problem
// ============================================
int main()
{
    // Example 1: solution exists
    vector<int> gas1 = {1, 2, 3, 4, 5};
    vector<int> cost1 = {3, 4, 5, 1, 2};

    int result1 = canCompleteCircuit(gas1, cost1);
    cout << "Example 1 -> Starting station: " << result1 << endl;
    // Expected: 3 (starting at index 3, you can complete the circuit)

    // Example 2: no solution exists
    vector<int> gas2 = {2, 3, 4};
    vector<int> cost2 = {3, 4, 3};

    int result2 = canCompleteCircuit(gas2, cost2);
    cout << "Example 2 -> Starting station: " << result2 << endl;
    // Expected: -1 (no valid starting point)

    return 0;
}