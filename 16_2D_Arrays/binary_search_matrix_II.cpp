#include <iostream>
#include <vector>

bool binary_search(const std::vector<std::vector<int>>& arr, int target)
{
    if (arr.empty())    return false;

    int m = arr.size(), n = arr[0].size();

    int r = 0, c = n-1;

    while (r < m && c >= 0)
    {
        if (arr[r][c] == target)    return true;
        else if (arr[r][c] < target)    r++;
        else    c--;
    }

    return false;
}

int main()
{

    return 0;
}