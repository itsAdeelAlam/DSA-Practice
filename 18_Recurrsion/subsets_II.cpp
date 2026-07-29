#include <vector>
#include <algorithm>

void helper(
    const std::vector<int>& arr,
    std::vector<int>& ans,
    int i,
    std::vector<std::vector<int>>& all_subsets
)
{
    if (i == arr.size())
    {
        all_subsets.push_back(ans);

        return;
    }

    ans.push_back(arr[i]);
    helper(arr, ans, i+1, all_subsets);

    ans.pop_back();

    int idx = i+1;
    while(idx < arr.size() && arr[idx] == arr[i])
        idx++;

    helper(arr, ans, idx, all_subsets);
}

std::vector<std::vector<int>> get_subsets(std::vector<int>& arr)
{
    sort(arr.begin(), arr.end());

    std::vector<std::vector<int>> all_subsets;
    std::vector<int> ans;

    helper(arr,ans, 0, all_subsets);

    return all_subsets;
}

int main()
{
    return 0;
}