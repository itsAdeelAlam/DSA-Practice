#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

bool is_valid(const vector<int>& arr, int n, int m, int max_allowed_time)   {
    int painter = 1, time = 0;

    for (int i=0; i<n; i++) {
        if (arr[i] + time <= max_allowed_time)  {
            time += arr[i];
        }
        else    {
            painter++;
            time = arr[i];
        }
    }

    return painter <= m;
}

int min_time_to_paint(const vector<int>& arr, int n, int m) {
    int sum = 0, ans = -1;

    for (int x : arr)   sum += x;

    int start = *max_element(arr.begin(), arr.end()), end = sum;

    while (start <= end)    {
        int mid = start + (end - start)/2;

        if (is_valid(arr, n, m, mid))   {
            ans = mid;
            end = mid - 1;
        }
        else    {
            start = mid + 1;
        }
    }

    return ans;
}

int main()  {

}