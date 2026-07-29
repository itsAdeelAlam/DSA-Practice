#include <iostream>
#include <vector>
using namespace std;

int recursive_bin_search(const vector<int>& arr, int target, int start, int end)  {
    if (start <= end)   {
        int mid = start + ((end - start)/2);

        if (arr[mid] < target)  return recursive_bin_search(arr, target, mid+1, end);
        else if (arr[mid] > target) return recursive_bin_search(arr, target, start, mid-1);
        else return mid;
    }

    return -1;
}

int bin_search(const vector<int>& arr, int target)  {
    int start = 0, end = arr.size() - 1;

    while (start <= end) {
        int mid = start + ((end - start)/2);

        if (arr[mid] < target)   start = mid + 1;
        else if (arr[mid] > target)  end = mid - 1;
        else    return mid;
    }

    return -1;
}

int main()  {
    vector<int> arr  {1, 3, 5, 6, 8, 9, 12, 13};
    
    cout << bin_search(arr, 12) << endl;
    cout << bin_search(arr, 7) << endl << endl;

    cout << recursive_bin_search(arr, 12, 0, arr.size()-1) << endl;
    cout << recursive_bin_search(arr, 7, 0, arr.size()-1) << endl;

    return 0;
}