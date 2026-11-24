#include <bits/stdc++.h>
using namespace std;
bool isqueen(int col, int row, vector<string> &board, int n)
{
    int ror = row;
    int colr = col;
    ror = row;
    colr = col;

    while (ror < n && colr >= 0)
    {
        if (board[ror][colr] == 'Q')
        {
            return false;
        }

        ror++;
        colr--;
    }
    ror = row;
    colr = col;
    while (colr >= 0)
    {

        if (board[ror][colr] == 'Q')
        {
            return false;
        }
        colr--;
    }
    ror = row;
    colr = col;
    while (ror >= 0 && colr >= 0)
    {

        if (board[ror][colr] == 'Q')
        {
            return false;
        }
        ror--;
        colr--;
    }
    return true;
}

void f(int col, vector<string> &board, vector<vector<string>> &ans, int n)
{

    if (col == n)
    {
        ans.push_back(board);
        return;
    }

    for (int row = 0; row < n; row++)
    {

        if (isqueen(col, row, board, n))
        {

            board[row][col] = 'Q';
            f(col + 1, board, ans, n);
            board[row][col] = '.';
        }
    }
}

int main()
{
    int n = 4;
    int col = 0;

    vector<vector<string>> ans;
    string s(n, '.');
    vector<string> board(n, s);
    f(col, board, ans, n);
    for (auto it : ans)
    {
        for (auto i : it)
        {
            cout << i <<endl;
        }
        cout << endl;
    }
}