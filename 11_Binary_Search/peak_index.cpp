#include <iostream>
#include <vector> 
using namespace std;

int peak_index(const vector<int>& arr) {
    int start = 0, end = arr.size() - 1;

    while (start < end) {
        int mid = start + (end - start)/2;

        if (arr[mid] < arr[mid + 1]) {
            start = mid + 1;
        } else {
            end = mid;
        }
    }

    return start;
}

int main()  {
    vector<int> arr = {1, 3, 4, 8, 9, 5, 4, 2};

    cout << peak_index(arr) << endl;

    return 0;
}