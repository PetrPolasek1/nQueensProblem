#include <iostream>
#include <vector>

#define N 4

using namespace std;

bool isSafe(const vector<vector<int>>& board, int row, int col, int n)
{
    // Kontrola Horni strany
    for (int i = 0; i < row; i++)
    {
        if (board[i][col])
        {
            return false;
        }
    }

    // Kontrola Leve diagonaly
    for (int i = row, j = col; i >= 0 && j >= 0; j--, i--)
    {
        if (board[i][j])
        {
            return false;
        }
    }

    // Kontrola Prave diagonaly
    for (int i = row, j = col; i >= 0 && j < n; i--, j++)
    {
        if (board[i][j])
        {
            return false;
        }
    }
    return true;
}

bool solveNQueens(vector<vector<int>>& board, int row, int n)
{    
    if (row >= n)
    {
        return true;
    }

    for (int col = 0; col < n; col++)
    {
        if (isSafe(board, row, col, n))
        {
            board[row][col] = 1;

            if (solveNQueens(board, row + 1, n))
            {
                return true;
            }

            //BACKTRACKING = Odebere predchozi Queenu
            board[row][col] = 0;
        }
    }

    return false;
}
void printBoard(const vector<vector<int>>& board)
{
    for (const auto& row : board)
    {
        for (int cell : row)
        {
            cout << (cell ? "1 " : "0 ");
        }
        cout << endl;
    }
}
int main()
{
    vector<vector<int>> board(N, vector<int>(N, 0));
    if (solveNQueens(board, 0, N))
    {
        printBoard(board);
    }
    return 0;
}