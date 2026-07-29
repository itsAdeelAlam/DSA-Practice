#include <vector>

void helper(
    std::vector<int>& arr,
    std::vector<std::vector<int>>& ans, 
    int idx
)
{
    if (idx == arr.size())
    {
        ans.push_back(arr);
        return;
    }

    for (int i=idx; i<arr.size(); i++)
    {
        std::swap(arr[idx], arr[i]);
        helper(arr, ans, idx+1);

        std::swap(arr[idx], arr[i]);
    }
}

std::vector<std::vector<int>> permutations(std::vector<int>& arr)
{
    std::vector<std::vector<int>> ans;

    helper(arr, ans, 0);

    return ans;
}

int main()
{
    return 0;
}