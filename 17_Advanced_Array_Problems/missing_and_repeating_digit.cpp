#include <vector>
#include <unordered_set>

std::vector<int> _find(const std::vector<std::vector<int>>& grid)
{
    std::vector<int> ans;
    std::unordered_set<int> s;
    int a, b;
    int n = grid.size();

    int exp_sum = 0, actual_sum = 0;

    for (int i=0; i<n; i++)
    {
        for (int j=0; j<n; j++)
        {
            actual_sum += grid[i][j];

            if (s.find(grid[i][j]) != s.end())
            {
                a = grid[i][j];
                ans.push_back(a);
            }
            else
            {
                s.insert(grid[i][j]);
            }
        }
    }

    exp_sum = (n*n) * (n*n + 1)/2;
    b = exp_sum + a - actual_sum;

    ans.push_back(b);

    return ans;
}

int main()
{

    return 0;
}