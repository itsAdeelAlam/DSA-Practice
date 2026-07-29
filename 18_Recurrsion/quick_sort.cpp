#include <vector>
#include <iostream>
using std::vector;

int partition(vector<int>& arr, int st, int end)
{
    int idx = st, pivot = arr[end];

    for (int j=st; j<end; j++)
    {
        if (arr[j] <= pivot)
        {
            std::swap(arr[j], arr[idx]);
            idx++;
        }
    }

    std::swap(arr[end], arr[idx]);

    return idx;
}

void quick_sort(vector<int>& arr, int st, int end)
{
    if (st < end)
    {
        int piv_idx = partition(arr, st, end);

        quick_sort(arr, st, piv_idx-1);
        quick_sort(arr, piv_idx+1, end);

    }
}

int main()
{
    vector<int> arr = {5, 2, 6, 4, 1, 3};

    quick_sort(arr, 0, arr.size()-1);

    for (int x : arr)
    {
        std::cout << x << " ";
    }
    std::cout << std::endl;

    return 0;
}