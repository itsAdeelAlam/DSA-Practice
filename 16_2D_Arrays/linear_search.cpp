#include <iostream>
#include <vector>

std::pair<int, int> linear_search(const std::vector<std::vector<int>>& arr, int target)  {

    if (arr.empty())    {
        return {-1, -1};
    }

    size_t row = arr.size(), col = arr[0].size();

    for (int i=0; i<row; i++)   {
        for (int j=0; j<col; j++)   {

            if (arr[i][j] == target)    {
                return {i, j};
            }
        }
    }

    return {-1, -1};
}

int main()  {
    int row = 4, col = 3;
    int target = 8;

    std::vector<std::vector<int>> arr = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9},
        {10, 11, 12}
    };

    std::pair<int, int> ans = linear_search(arr, target);

    std::cout << "Row: " << ans.first << "\nColumn: " << ans.second << std::endl;

    return 0;
}