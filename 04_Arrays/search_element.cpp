#include <iostream>
#include <vector>
using namespace std;

int find_element(const vector<int>& arr, int target)    {
    size_t size = arr.size();

    for (size_t i=0; i<size; i++)   {
        if (arr[i] == target)    {
            return i;
        }
    }

    return -1;
}

int main()  {
    vector<int> arr = {1, 2, 3, 4, 5};
    int target = 6;

    cout << find_element(arr, target);

    return 0;
}