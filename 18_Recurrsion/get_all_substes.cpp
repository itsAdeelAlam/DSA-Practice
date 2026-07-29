#include <vector>

void get_subsets(
    const std::vector<int>& arr,
    std::vector<int>& ans, 
    std::vector<std::vector<int>>& all_subsets, 
    int i)
{
    if (i == arr.size())
    {
        all_subsets.push_back(ans);

        return;
    }

    ans.push_back(arr[i]);
    get_subsets(arr, ans, all_subsets, i+1);

    ans.pop_back();
    get_subsets(arr, ans, all_subsets, i+1);

}

int main()
{
    return 0;
}