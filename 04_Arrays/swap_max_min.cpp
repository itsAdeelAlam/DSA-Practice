#include <iostream>
#include <vector>
#include <limits>
using namespace std;

void swap_max_min(vector<int>& arr)  {
    int largest = numeric_limits<int>::min();
    int smallest = numeric_limits<int>::max();
    int largest_index = 0, smallest_index = 0;

    int size = arr.size();
    for (int i=0; i<size; i++)   {
        if (largest < arr[i])   {
            largest = arr[i];
            largest_index = i;
        }

        if (smallest > arr[i])  {
            smallest = arr[i];
            smallest_index = i;
        }
    }

    swap(arr[largest_index], arr[smallest_index]);
}

int main()  {
    int size;

    cout << "Enter of size of the array: ";
    cin >> size;

    if (size <= 0)  {
        cout << "\nInvalid size";
        return 0;
    }

    vector<int> arr(size);

    cout << "Enter elements: ";
    for (int i=0; i<size; i++)  {
        cin >> arr[i];
    }

    swap_max_min(arr);

    for (int x : arr)   {
        cout << x << endl;
    }

    return 0;
}