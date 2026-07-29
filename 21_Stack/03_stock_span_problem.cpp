// ============================================
// Stock Span Problem (using Stack)
// ============================================
// Problem: For each day, find the "span" of the stock price.
// Span = number of consecutive days (including today, going
// backwards) where the price was <= today's price.
//
// Approach:
// - Use a stack to store INDICES of days (not prices).
// - Maintain a "monotonically decreasing" stack of prices
//   (from bottom to top).
// - For each day i:
//     - Pop all indices from stack whose price <= price[i]
//       (they can never be a "greater previous day" again).
//     - If stack becomes empty -> no previous greater day
//       -> span = i + 1 (all days so far included)
//     - Else -> span = i - stack.top() (distance to nearest
//       previous greater element)
//     - Push current index i onto stack
// ============================================

#include <iostream>
#include <vector>
#include <stack>
using namespace std;

// ----------------------------------------
// Function: calculateSpan
// Input: vector of prices
// Output: vector of spans (same size)
// ----------------------------------------
vector<int> calculateSpan(vector<int>& prices) {
    int n = prices.size();
    vector<int> span(n);
    stack<int> st; // stores indices, prices at these indices are in decreasing order

    for (int i = 0; i < n; i++) {

        // Pop all indices whose price is <= current price
        // because they are "dominated" by today's price
        while (!st.empty() && prices[st.top()] <= prices[i]) {
            st.pop();
        }

        // If stack is empty -> no greater element before this
        // -> span covers all days from start to today
        if (st.empty()) {
            span[i] = i + 1;
        } else {
            // span = distance between current day and nearest
            // previous day with a GREATER price
            span[i] = i - st.top();
        }

        // Push current day's index for future comparisons
        st.push(i);
    }

    return span;
}

// ============================================
// main(): test the stock span calculation
// ============================================
int main() {
    vector<int> prices = {100, 80, 60, 70, 60, 75, 85};

    vector<int> span = calculateSpan(prices);

    cout << "Prices: ";
    for (int p : prices) cout << p << " ";
    cout << endl;

    cout << "Spans:  ";
    for (int s : span) cout << s << " ";
    cout << endl;

    // Expected Output:
    // Prices: 100 80 60 70 60 75 85
    // Spans:  1 1 1 2 1 4 6

    return 0;
}