#include <iostream>
#include <vector>

bool search_row(const std::vector<std::vector<int>>& arr, int target, int row)
{
    int start = 0, end = arr[row].size() - 1;

    while (start <= end)
    {
        int mid = start + (end - start)/2;

        if (arr[row][mid] == target)
        {
            return true;
        }
        else if (arr[row][mid] < target)
        {
            start = mid + 1;
        }
        else
        {
            end = mid - 1;            
        }
    }
    

    return false;
}

bool binary_search(const std::vector<std::vector<int>>& arr, int target)
{
    if (arr.empty())    return false;

    int m = arr.size();
    int start_row = 0, end_row = m-1;

    while (start_row <= end_row)    
    {
        int mid_row = start_row + (end_row - start_row)/2;
        int n = arr[mid_row].size();

        if ((arr[mid_row][0] <= target) && (arr[mid_row][n-1] >= target))   
        {
            // target is in this row
            return search_row(arr, target, mid_row);
        } 
        else if (arr[mid_row][0] > target)    
        {
            end_row = mid_row - 1;
        } 
        else  //  arr[mid_row][n-1] < target
        {   
            start_row = mid_row + 1;
        }
    }

    return false;
}
int main()  {

    return 0;
}