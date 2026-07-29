#include <vector>
#include <string>
using std::vector, std::string;

void helper(vector<vector<int>>& mat, int r, int c, vector<string>& ans, string path)
{
    int n = mat.size();

    // Base case 01
    if (r<0 || c<0 || r>=n || c>=n || mat[r][c] == 0 || mat[r][c] == -1)
    {
        return;
    }

    // Base case 02
    if (r == n-1 && c == n-1)
    {
        ans.push_back(path);
        return;
    }

    mat[r][c] = -1;

    helper(mat, r+1, c, ans, path + "D"); //down
    helper(mat, r-1, c, ans, path + "U"); //up
    helper(mat, r, c+1, ans, path + "R"); //right
    helper(mat, r, c-1, ans, path + "L"); //left

    mat[r][c] = 1;
}

vector<string> find_path(vector<vector<int>>& mat)
{
    int n = mat.size();
    vector<string> ans;
    string path = "";

    helper(mat, 0, 0, ans, path);

    return ans;
}

int main()
{
    return 0;
}