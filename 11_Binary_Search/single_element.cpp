#include <iostream>
#include <vector>
using namespace std;

int single_element(const vector<int>& arr)  {
    size_t size = arr.size();

    if (size == 1)  return arr[0];

    int start = 0, end = size - 1;

    while (start <= end) {
        int mid = start + (end - start)/2;

        if (mid == 0 && arr[0] != arr[1])   return arr[mid];
        else if (mid == (size - 1) && arr[mid] != arr[mid - 1]) return arr[mid];
        
        if (arr[mid] != arr[mid - 1] && arr[mid] != arr[mid + 1])  return arr[mid];
        
        if (mid % 2 == 0)   {
            if (arr[mid] == arr[mid - 1])   end = mid - 1;
            else    start = mid + 1;
        }
        else    {
            if (arr[mid] == arr[mid - 1])   start = mid + 1;
            else end = mid - 1;
        }
    }

    return -1;
}

int main()  {
    vector<int> a = {1, 1, 2, 2, 3, 4, 4, 5, 5}, b = {1}, c = {1, 2, 2, 3, 3}, d = {1, 1, 2, 2, 3}, e = {1, 1, 2, 3, 3, 4, 4};

    cout << single_element(a) << endl;
    cout << single_element(b) << endl;
    cout << single_element(c) << endl;
    cout << single_element(d) << endl; 
    cout << single_element(e) << endl; 

    return 0;
}