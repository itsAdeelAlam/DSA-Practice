#include <iostream>
#include <vector>
using namespace std;

int largest(const vector<int>& arr)  {
    int largest_element = INT_MIN;

    for (int x : arr)   {
        largest_element = max(x, largest_element);
    }

    return largest_element;
}

int main()  {
    int size;
    cout << "\nEnter the Array size: ";
    cin >> size;

    vector<int> arr(size);

    cout << "\nEnter Array elements: ";
    for (int& x : arr)  {
        cin >> x;
    }

    cout << largest(arr);

    return 0;
}