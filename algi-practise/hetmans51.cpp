#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
using namespace std;

void backtrack(int row, const int& n, vector<string>& board, vector<bool>& usedCol, vector<bool>& diag1, vector<bool>& diag2, vector<vector<string>>& result)
{
    if (row == n)
    {
        result.push_back(board);
        return;
    }

    for (int col = 0; col < n; col++)
    {
        int d1 = row + col;
        int d2 = row - col + n - 1;

        if (usedCol[col] || diag1[d1] || diag2[d2])
        {
            continue;
        }

        // if it's not used, then we can place a queen
        board[row][col] = 'Q';
        usedCol[col] = true;
        diag1[d1] = true;
        diag2[d2] = true;

        // reccure there
        backtrack(row + 1, n, board, usedCol, diag1, diag2, result);

        // and here we reset the last setting to prepare the program for the next rec call
        board[row][col] = '.';
        usedCol[col] = false;
        diag1[d1] = false;
        diag2[d2] = false;
    }
}

vector<vector<string>> solveNQueens(int n)
{
    vector<vector<string>> result;
    vector<string> board(n, string(n, '.'));

    vector<bool> usedCol(n, false);
    vector<bool> diag1(2 * n - 1, false);
    vector<bool> diag2(2 * n - 1, false);

    backtrack(0, n, board, usedCol, diag1, diag2, result);

    return result;
}

int main()
{
    int n;
    cin >> n;
    vector<vector<string>> result = solveNQueens(n);;

    for (const auto& board : result)
    {
        for (const string& row : board)
        {
            cout << row << endl;
        }
        cout << endl;
    }

    cout << result.size() << endl;

    return 0;
}