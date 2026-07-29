#include <iostream>
#include <vector>
#include <unordered_map>

std::vector<int> two_sum(const std::vector<int>& arr, int target)
{
    std::vector<int> ans;
    std::unordered_map<int, int> m;
    int n = arr.size();

    for (int i=0; i<n; i++)
    {
        int first = arr[i];
        int sec = target - first;

        if (m.find(sec) != m.end())
        {
            ans.push_back(m[sec]);
            ans.push_back(i);

            break;
        }

        m[first] = i;
    }

    return ans;
}

int main()
{

    return 0;
}