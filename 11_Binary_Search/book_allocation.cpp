#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

bool is_valid(const vector<int>& arr, int students, int max_allowed_pages)  {
    int stu=1, pages=0, n=arr.size();

    for (int i=0; i<n; i++) {
        if (arr[i] > max_allowed_pages) {
            return false;
        }

        if (pages + arr[i] <= max_allowed_pages)    pages += arr[i];
        else    {
            stu++; 
            pages = arr[i];
        }
    }

    return stu <= students;
}

int allocate_books(const vector<int>& arr, int students)    {
    int books = arr.size();
    int ans = -1;

    if (students > books)   return ans;

    int sum = 0;    // total number of pages
    for (int x : arr)   {
        sum += x;
    }

    int start = *max_element(arr.begin(), arr.end());
    int end = sum;

    while (start <= end) {
        int mid = start + (end - start)/2;

        if (is_valid(arr, students, mid))  {
            ans = mid;
            end = mid - 1;
        }
        else    start = mid + 1;
    }

    return ans;
}

int main()  {
    vector<int> arr = {15, 17, 20};
    int students = 2;

    cout << allocate_books(arr, students) << endl;

    return 0;
}