// efficient approch
#include <bits/stdc++.h>
using namespace std;

void f(int col, vector<string> &board, vector<int> &uppperdiagonal, vector<int> &lowerdiagonal, vector<int> &leftline,
       vector<vector<string>> &ans, int n)
{

    for (int row = 0; row < n; row++)
    {
        if(col==n){
            ans.push_back(board);
            return;
        }
        if (uppperdiagonal[row + col] == 0 && lowerdiagonal[(n - 1) + (col - row)] == 0 && leftline[row] == 0)
        {
            uppperdiagonal[row + col] = 1;
            lowerdiagonal[(n - 1) + (col - row)] = 1;
            leftline[row] = 1;
            board[row][col] = 'Q';
            f(col + 1, board, uppperdiagonal, lowerdiagonal, leftline, ans, n);
            board[row][col] = '.';
            uppperdiagonal[row + col] = 0;
            lowerdiagonal[(n - 1) + (col - row)] = 0;
            leftline[row] = 0;
        }
    }
}

int main()
{
    // create board
    int col = 0;
    int n = 4;
    string s(n, '.');
    vector<string> board(n, s);
    vector<vector<string>> ans;
    vector<int> uppperdiagonal(2 * n - 1, 0);
    vector<int> lowerdiagonal(2 * n - 1, 0);
    vector<int> leftline(n, 0);
    f(col, board, uppperdiagonal, lowerdiagonal, leftline, ans, n);
    
    for(auto it:ans){
        cout<<"answers:"<<endl;
        for(auto i:it){
            cout<<i<<endl;
        }
        cout<<endl;
    }
}
