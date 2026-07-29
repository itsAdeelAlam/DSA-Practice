#include <vector>
#include <set>
#include <algorithm>
using std::vector, std::set;

vector<vector<int>> three_sum(const vector<int>& arr)
{
    int n = arr.size();
    vector<vector<int>> ans;

    set<vector<int>> s;

    for (int i=0; i<n; i++)
    {
        for (int j=i+1; j<n; j++)
        {
            for (int k=j+1; k<n; k++)
            {
                if (arr[i] + arr[j] + arr[k] == 0)
                {
                    vector<int> trip = {arr[i], arr[j], arr[k]};
                    std::sort(trip.begin(), trip.end());

                    if (s.find(trip) == s.end())
                    {
                        s.insert(trip);
                        ans.push_back(trip);
                    }
                }
            }
        }
    }

    return ans;
}

int main()
{
    return 0;
}