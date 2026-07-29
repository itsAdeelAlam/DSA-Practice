// Program to find the next lexicographically greater permutation of an array
#include <iostream>
#include <vector>
using namespace std;

// Function to reverse a portion of the array
void reverse_array(vector<int>& arr)   {
    int left = 0, right = arr.size()-1;

    // Swap elements from both ends until they meet in the middle
    while(left < right)    {
        swap(arr[left++], arr[right--]);
    }
}

// Function to find and generate the next permutation
void next_permutation(vector<int>& arr)   {
    int pivot = -1, n = arr.size();

    // Find the rightmost position where arr[i] < arr[i+1]
    for (int i=n-2; i >=0; i--) {
        if (arr[i] < arr[i+1])  {
            pivot = i;
            break;
        }
    }

    // If no such pivot found, array is in descending order (last permutation)
    if (pivot == -1)    {
        reverse_array(arr);
        return;
    }

    // Find the rightmost element greater than pivot and swap
    for (int i=n-1; i>pivot; i--)   {
        if (arr[i] > arr[pivot])    {
            swap(arr[pivot], arr[i]);
            break;
        }
    }

    // Reverse the suffix after pivot position
    int i = pivot+1, j = n-1;
    while(i < j)   {
        swap(arr[i++], arr[j--]);
    }
}

// Main function to demonstrate next permutation
int main()  {
    vector<int> arr = {1, 2, 3};

    cout << "Original array: ";
    for (int num : arr) cout << num << " ";
    cout << endl;

    // Generate the next permutation
    next_permutation(arr);

    cout << "Next permutation: ";
    for (int num : arr) cout << num << " ";
    cout << endl;

    return 0;
}