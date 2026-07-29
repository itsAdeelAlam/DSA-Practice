#include <vector>
#include <unordered_set>

int find_duplicate(std::vector<int>& arr)
{
    std::unordered_set<int> s;
    
    for (int x : arr)
    {
        if (s.find(x) != s.end())   return x;
        else    s.insert(x);
    }

    return -1;
}

int main()
{

    return 0;
}