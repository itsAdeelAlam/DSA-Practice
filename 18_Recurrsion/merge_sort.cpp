#include <vector>
using std::vector;

void merge(vector<int>& arr, int st, int end, int mid)
{
    vector<int> temp;
    int i = st, j = mid+1;

    while (i <= mid && j <= end)
    {
        if (arr[i] <= arr[j])
        {
            temp.push_back(arr[i]);
            i++;
        }
        else
        {
            temp.push_back(arr[j]);
            j++;
        }
    }

    while (i <= mid)
    {
        temp.push_back(arr[i]);
        i++;
    }

    while (j <= end)
    {
        temp.push_back(arr[j]);
        j++;
    }

    for (int idx=0; idx<temp.size(); idx++)
    {
        arr[idx+st] = temp[idx];
    }
}

void merge_sort(vector<int>& arr, int st, int end)
{
    if (st < end)
    {
        int mid = st + (end - st)/2;

        merge_sort(arr, st, mid);   // left
        merge_sort(arr, mid+1, end);    // right

        merge(arr, st, end, mid)
    }

}

int main()
{
    return 0;
}