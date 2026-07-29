#include <vector>
#include <unordered_map>

int optimized_approach(const std::vector<int>& arr, int target)
{
    int count = 0, n = arr.size();
    std::vector<int> prefix_sum(n, 0);

    prefix_sum[0] = arr[0];
    for (int i=1; i<n; i++)
    {
        prefix_sum[i] = arr[i] + prefix_sum[i-1];
    }

    std::unordered_map<int, int> m;
    for (int i=0; i<n; i++)
    {
        if (prefix_sum[i] == target)    count++;

        int value = prefix_sum[i] - target;
        if (m.find(value) != m.end())
        {
            count += m.at(value);
        }

        if (m.find(prefix_sum[i]) == m.end())
        {
            m[prefix_sum[i]] = 0;
        }
        m[prefix_sum[i]]++;
    }

    return count;
}

int sub_array_sum_equal_k(const std::vector<int>& arr, int target)
{
    int count = 0;
    int n = arr.size();

    for (int i=0; i<n; i++)
    {
        int sum = 0;

        for (int j=i; j<n; j++)
        {
            sum += arr[j];

            if (sum == target)
            {
                count++;
            }
        }
    }

    return count;
}

int main ()
{
    return 0;
}