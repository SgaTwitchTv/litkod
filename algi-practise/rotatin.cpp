#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void rotate(vector<vector<int>>& matrix, int& n)
{
    int curiter = n;

    for (int i = 0; i < n / 2; i++)
    {
        for (int j = 0; j < curiter - 1; j++)
        {
            int row = i;
            int col = i + j;

            int temp = matrix[row][col];

            for (int trav = 0; trav < 4; trav++)
            {
                int newrow = col;
                int newcol = n - 1 - row;

                swap(temp, matrix[newrow][newcol]);

                row = newrow;
                col = newcol;
            }
        }

        curiter -= 2;
    }
}

int main()
{
    int n;
    cin >> n;
    vector<vector<int>> matrix(n, vector<int>(n));
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> matrix[i][j];
        }
    }

    rotate(matrix, n);

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}