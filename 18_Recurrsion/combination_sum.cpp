#include <vector>
#include <set>
using std::vector, std::set;

void helper(const vector<int>& arr, int idx, int target, vector<int>& combinations, vector<vector<int>>& ans, set<vector<int>>& s)
{
    // base cases
    if(target == 0)
    {
        if(s.find(combinations) == s.end())
        {
            ans.push_back(combinations);
            s.insert(combinations);
        }
        
        return;
    }
    
    if(idx == arr.size() || target < 0)
    {
        return;
    }
 

    combinations.push_back(arr[idx]);
    // single choice
    helper(arr, idx+1, target - arr[idx], combinations, ans, s);

    // multiple choice
    helper(arr, idx, target - arr[idx], combinations, ans, s);

    // exclude
    combinations.pop_back();
    helper(arr, idx+1, target, combinations, ans, s);

}

vector<vector<int>> combination_Sum(const vector<int>& arr, int target)
{
    vector<vector<int>> ans;
    vector<int> combinations;
    set<vector<int>> s;

    helper(arr, 0, target, combinations, ans, s);

    return ans;
}

int main()
{
    return 0;
}