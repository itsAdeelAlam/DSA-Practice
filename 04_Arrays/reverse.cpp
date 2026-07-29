//  reverse.cpp - A simple C++ programe that reverse any given array of length n 
#include <iostream>
#include <vector>
using namespace std;

vector<int> two_pointers(vector<int>& arr)   {
    int ptr_1 = 0, ptr_2 = arr.size() - 1;

    while (ptr_1 < ptr_2)   {
        swap (arr[ptr_1++], arr[ptr_2--]);
        
    }

    return arr;
}

vector<int> brute_force(const vector<int>& arr) {
    size_t size = arr.size();
    vector<int> reversed;

    for (int i=(size-1); i>=0; i--)  {
        reversed.push_back(arr[i]);
    }

    return reversed;
}

int main()  {
    size_t size;
    cout << "\nEnter the size of array: ";
    cin >> size;

    if (size <= 0)  {
        cout << "\nInvalid size!";
        return 1;
    }

    vector<int> arr(size);

    cout << "\nEnter Array Elements: ";
    for (int& x : arr)  {
        cin >> x;
    }

    vector<int> arr_1 = two_pointers(arr);
    vector<int> arr_2 = brute_force(arr);

    return 0;
}