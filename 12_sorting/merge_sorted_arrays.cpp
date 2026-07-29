#include <iostream>
#include <vector>
using namespace std;

// Function to merge two sorted arrays A and B into A.
// A has m elements followed by n zeros (space for B's elements).
// B has n elements.
// Merges in-place, modifying A to contain the sorted result.
void merge(vector<int>& A, const vector<int>& B, int m, int n)  {
    // Start from the end: idx points to the last position in A
    int idx = m+n-1, i = m-1, j = n-1;

    // Merge from the end while both arrays have elements
    while (i >= 0 && j >= 0)    {
        if (A[i] >= B[j])   {
            A[idx--] = A[i--];  // Take from A if larger or equal
        } else {
            A[idx--] = B[j--];  // Take from B if smaller
        }
    }

    // If B still has elements, copy them (A's elements are already in place)
    while (j >= 0)
    {
        A[idx--] = B[j--];
    }
    
}

int main()  {
    // Example: A has 3 elements and space for 3 more, B has 3 elements
    vector<int> A = {4, 5, 6, 0, 0, 0}, B = {1, 2, 3};

    // Merge B into A, m=3 (elements in A), n=3 (elements in B)
    merge(A, B, 3, 3);

    // Print the merged result
    for (int x : A) {
        cout << x << " ";
    }
    cout << endl;

    return 0;
}