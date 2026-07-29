#include <iostream>
#include <vector>

void print_subsets(const std::vector<int>& arr, std::vector<int>& ans, int i)
{
    //  base case
    if (i == arr.size())
    {
        for (int& x : ans)
        {
            std::cout << x << " ";
        }
        std::cout << std::endl;

        return;
    }

    //  include arr[i]
    ans.push_back(arr[i]);
    print_subsets(arr, ans, i+1);

    //  tracebacking
    ans.pop_back();

    //  exclude arr[i]
    print_subsets(arr, ans, i+1);
}

int main()
{
    return 0;
}