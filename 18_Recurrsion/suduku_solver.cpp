#include <vector>
using std::vector;

bool is_safe(vector<vector<char>>& board, int row, int col, char dig)
{
    // horizental
    for (int j=0; j<9; j++)
    {
        if (board[row][j] == dig)
        {
            return false;
        }
    }

    // verticle
    for (int i=0; i<9; i++)
    {
        if (board[i][col] == dig)
        {
            return false;
        }
    }

    // current grid
    int srow = (row/3) * 3;
    int scol = (col/3) * 3;
    for (int i=srow; i<=srow+2; i++)
    {
        for (int j=scol; j<=scol+2; j++)
        {
            if (board[i][j] == dig)
            {
                return false;
            }
        }
    }
    
    return true;
}

bool helper(vector<vector<char>>& board, int row, int col)
{
    // base case
    if (row == 9)
    {
        return true;
    }

    // incrimenting col and row
    int next_row = row;
    int next_col = col + 1;

    if (col == 8)
    {
        next_row = row + 1;
        next_col = 0;
    }

    // if cell is taken
    if (board[row][col] != '.')
    {
        return helper(board, next_row, next_col);
    }

    // place a digit
    for (char dig = '1'; dig<='9'; dig++)
    {
        if (is_safe(board, row, col, dig))
        {
            board[row][col] = dig;

            if (helper(board, next_row, next_col))
            {
                return true;
            }
            board[row][col] = '.';
        }
    }

    return false;
}

bool saduku_solver(vector<vector<char>>& board)
{
    return helper(board, 0, 0);
}

int main()
{

    return 0;
}