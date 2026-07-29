#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

bool is_possible(const vector<int>& arr, int N, int C, int min_allowed_distance)    {
    int cows = 1, last_stal_position = arr[0];

    for (int i=1; i<N; i++) {
        if (arr[i] - last_stal_position >= min_allowed_distance)    {
            cows++;
            last_stal_position = arr[i];
        }

        if (C == cows)  return true;
    }

    return false;
}
int min_distance( vector<int>& arr, int N, int C)  {
    sort(arr.begin(), arr.end());
    
    int start = 1, end = arr[N-1] - arr[0], ans = -1;

    while (start <= end)    {
        int mid = start + (end - start)/2;

        if (is_possible(arr, N, C, mid))    {
            ans = mid;
            start = mid + 1;
        } else  {
            end = mid - 1;
        }
    }

    return ans;
}

int main()  {
    vector<int> arr = {1, 2, 8, 5, 9, 6};
    int cows = 3;

    cout << min_distance(arr, arr.size(), cows) << endl;

    return 0;
}