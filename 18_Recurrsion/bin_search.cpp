#include <vector>

int bin_search(const std::vector<int>& arr, int target, int st, int end)
{
    if (st <= end)
    {
        int mid = st + (end - st)/2;

        if (arr[mid] == target)     return mid;

        if (arr[mid] < target)
        {
            return bin_search(arr, target, mid+1, end);
        }
        else
        {
            return bin_search(arr, target, st, mid-1);
        }
    }

    return -1;
}

int main()
{
    return 0;
}