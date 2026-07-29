#include <iostream>
#include <vector>
using namespace std;

int maxSubarraySum(vector<int> &arr) {
        // Code here
        int current_sum = 0;
        int max_sum = INT_MIN;
        
        for (int x : arr)   {
            current_sum += x;
            max_sum = max(current_sum, max_sum);
            
            if (current_sum < 0)    {
                current_sum = 0;
            }
        }

        return max_sum;
    }

int main()  {
    int size;
    cout << "Enter size of the Array: ";
    cin >> size;

    vector<int> arr(size);

    cout << "\nEnter array items: ";
    for (int& x : arr)  {
        cin >> x;
    }

    cout << maxSubarraySum(arr);

    return 0; 
}