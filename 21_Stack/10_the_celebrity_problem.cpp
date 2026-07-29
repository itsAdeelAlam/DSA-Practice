// ============================================
// The Celebrity Problem (using Stack)
// ============================================
// Problem: In a party of n people, a "celebrity" is someone
// who:
//   1. Is known by EVERYONE else.
//   2. Knows NO ONE else.
// Given a matrix knows[i][j] = 1 if person i knows person j,
// find the celebrity's index, or -1 if none exists.
//
// Approach (Stack-based elimination):
// - Push all n people's indices onto a stack.
// - Repeatedly pop TWO people (A and B) and compare:
//     - If A knows B -> A CANNOT be the celebrity (celebrity
//       knows no one) -> discard A, push B back for further checks.
//     - If A does NOT know B -> B CANNOT be the celebrity
//       (celebrity is known by everyone) -> discard B, push A back.
// - Continue until only ONE person remains in the stack —
//   this is the CANDIDATE celebrity.
// - Finally, VERIFY the candidate: check that they are known
//   by everyone and know no one (since our elimination process
//   only narrows down candidates, verification is required).
// ============================================

#include <iostream>
#include <vector>
#include <stack>
using namespace std;

// ----------------------------------------
// Helper function: knows(matrix, a, b)
// Returns true if person 'a' knows person 'b'
// ----------------------------------------
bool knows(vector<vector<int>> &matrix, int a, int b)
{
    return matrix[a][b] == 1;
}

// ----------------------------------------
// Function: findCelebrity
// ----------------------------------------
int findCelebrity(vector<vector<int>> &matrix)
{
    int n = matrix.size();
    stack<int> st;

    // Push everyone onto the stack initially
    for (int i = 0; i < n; i++)
    {
        st.push(i);
    }

    // ----------------------------------------
    // Elimination phase: reduce stack down to 1 candidate
    // ----------------------------------------
    while (st.size() > 1)
    {
        int A = st.top();
        st.pop();
        int B = st.top();
        st.pop();

        if (knows(matrix, A, B))
        {
            // A knows B -> A can't be celebrity -> discard A
            st.push(B);
        }
        else
        {
            // A doesn't know B -> B can't be celebrity -> discard B
            st.push(A);
        }
    }

    // If stack is empty (shouldn't normally happen if n > 0),
    // no candidate exists
    if (st.empty())
    {
        return -1;
    }

    int candidate = st.top();

    // ----------------------------------------
    // Verification phase: confirm candidate is TRULY a celebrity
    // - Candidate must be known by EVERYONE (except themselves)
    // - Candidate must know NO ONE (except themselves)
    // ----------------------------------------
    for (int i = 0; i < n; i++)
    {
        if (i == candidate)
            continue;

        // Candidate must NOT know anyone
        // Everyone else MUST know the candidate
        if (knows(matrix, candidate, i) || !knows(matrix, i, candidate))
        {
            return -1; // verification failed, no celebrity exists
        }
    }

    return candidate;
}

// ============================================
// main(): test the celebrity problem
// ============================================
int main()
{
    // Example matrix: person i knows person j if matrix[i][j] == 1
    // Here, person 2 is the celebrity:
    // - Everyone knows person 2
    // - Person 2 knows no one
    vector<vector<int>> matrix = {
        {0, 1, 1, 0}, // person 0 knows 1 and 2
        {0, 0, 1, 0}, // person 1 knows 2
        {0, 0, 0, 0}, // person 2 knows no one
        {0, 1, 1, 0}  // person 3 knows 1 and 2
    };

    int celebrity = findCelebrity(matrix);

    if (celebrity == -1)
    {
        cout << "No celebrity found." << endl;
    }
    else
    {
        cout << "Celebrity is person: " << celebrity << endl;
    }

    // Expected Output:
    // Celebrity is person: 2

    return 0;
}