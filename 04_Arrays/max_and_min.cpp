//  max_and_min.cpp - A simple C++ programe that find max and min in an array
#include <iostream>
#include <vector>
using namespace std;

vector<int> max_and_min(const vector<int>& arr) {
    int max_num = INT_MIN, min_num = INT_MAX;

    for (int x : arr)   {
        max_num = max(max_num, x);
        min_num = min(min_num, x);
    }

    vector<int> result = {min_num, max_num};

    return result;
}

int main()  {
    size_t size;

    cout << "\nEnter the size of Array: ";
    cin >> size;

    vector<int> arr(size);

    cout << "\nEnter Array Elements: ";
    for (int& x : arr)  {
        cin >> x;
    }

    vector<int> result = max_and_min(arr);

    for (int x : result)    {
        cout << x << " ";
    }

    return 0;
}