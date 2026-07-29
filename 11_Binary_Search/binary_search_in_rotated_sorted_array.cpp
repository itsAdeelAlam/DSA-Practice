#include <iostream>
#include <vector>
using namespace std;

int search(const vector<int>& arr, int target)  {
    int start = 0, end = arr.size() - 1;

    while (start <= end)    {
        int mid = start + (end - start)/2;

        if (arr[mid] == target)  {
            return mid;
        }

        if (arr[start] <= arr[mid]) {
            if (arr[start] <= target && target <= arr[mid])     end = mid - 1;
            else    start = mid + 1;
        }
        else    {
            if (arr[mid] <= target && target <= arr[end])       start = mid + 1;
            else    end = mid - 1;
        }
    }


    return -1;
}

int main()  {
    vector<int> arr = {5, 6, 7, 8, 1, 2, 3, 4};

    cout << search(arr, 5) << endl;

    return 0;
}