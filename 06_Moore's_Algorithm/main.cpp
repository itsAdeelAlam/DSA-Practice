#include <iostream>
#include <vector>
using namespace std;

int majority_element (const vector<int>& arr) {
    int ans = 0, freq = 0;
    size_t size = arr.size();

    for (size_t i=0; i<size; i++)  {
        if (freq == 0)  {
            ans = arr[i];
        }

        if (ans == arr[i])  {
            freq++;
        }
        else    {
            freq--;
        }

    }

    int count = 0;
    for (size_t i=0; i<size; i++)   {
        if (arr[i] == ans)  {
            count++;
        }
    }

    if (count > size/2) {
        return ans;
    }

    return -1;
}

int main()  {
    int size;
    cout << "Enter the size of array: ";
    cin >> size;

    vector<int> arr(size);

    cout << "\nEnter the array items: ";

    for (int& x : arr)  {
        cin >> x;
    }

    cout << majority_element(arr);

    return 0;
}