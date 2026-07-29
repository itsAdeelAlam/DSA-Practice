
#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>

int max_row_sum(const std::vector<std::vector<int>>& arr)   {

    if (arr.empty())    return INT_MIN;

    size_t row = arr.size();

    int max_sum = INT_MIN;

    for (size_t i=0; i<row; i++)    {

        size_t col = arr[i].size();
        int current_sum = 0;

        for (size_t j=0; j<col; j++)    {

            current_sum += arr[i][j];
        }

        max_sum = std::max(max_sum, current_sum);
    }

    return max_sum;
}

int main()  {

    std::vector<std::vector<int>> arr {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9},
        {10, 11, 12}
    };

    std::cout << max_row_sum(arr) << std::endl;

    return 0;
}