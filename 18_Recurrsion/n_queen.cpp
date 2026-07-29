#include <vector>
#include <string>
using std::vector, std::string;

bool is_safe(
    vector<string>& board, 
    int row, 
    int col,
    int n
)
{
    //horizental
    for (int j=0; j<n; j++)
    {
        if (board[row][j] == 'Q')   return false;
    }

    //vertical
    for (int i=0; i<n; i++)
    {
        if (board[i][col] == 'Q')   return false;
    }

    //left daigonal
    for (int i=row, j=col; i>=0 && j>=0; i--, j--)
    {
        if (board[i][j] == 'Q') return false;
    }

    // right diagonal
    for (int i=row, j=col; i>=0 && j<n; i--, j++)
    {
        if (board[i][j] == 'Q') return false;
    }

    return true;
}

void helper(
    vector<string>& board, 
    vector<vector<string>>& ans, 
    int row, 
    int n)
{
    if (row == n)
    {
        ans.push_back(board);
        return;
    }

    for (int j=0; j<n; j++)
    {
        if (is_safe(board,row, j, n))
        {
            board[row][j] = 'Q';
            helper(board, ans, row, n);
            board[row][j] = '.';
        }
    }
}

vector<vector<string>> n_queen(int n)
{
    vector<string> board(n, string(n, '.'));
    vector<vector<string>> ans;

    helper(board, ans, 0, n);

    return ans;
}

int main()
{
    return 0;
}