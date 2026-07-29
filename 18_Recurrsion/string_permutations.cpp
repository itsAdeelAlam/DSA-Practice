#include <string>
#include <vector>

void helper(
    std::string& str,
    std::vector<std::string>& ans,
    int idx
)
{
    if (idx == str.size())
    {
        ans.push_back(str);
        return;
    }

    for (int i=idx; i<str.size(); i++)
    {
        std::swap(str[idx], str[i]);
        helper(str, ans, idx+1);

        std::swap(str[idx], str[i]);
    }
}

std::vector<std::string> permutations(std::string& str)
{
    std::vector<std::string> ans;

    helper(str, ans, 0);

    return ans;
}

int main()
{
    return 0;
}