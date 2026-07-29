#include <vector>
using std::vector;

int merge_sort_approach(vector<int>& arr)
{
    
}

int brute_force(const vector<int>& arr)
{
    int count = 0, n = arr.size();

    for (int i=0; i<n; i++)
    {
        for (int j = i+1; j<n; j++)
        {
            if (arr[i] > arr[j])
            {
                count++;
            }
        }
    }

    return count;
}

int mian ()
{
    return 0;
}