#include<bits/stdc++.h>
using namespace std;

void f(){
    int n=4;
    string s(n,'.');
    vector<string> board(n,s);
    int row = 1; // 2nd row (0-indexed)
    int col = 2; // 3rd column (0-indexed)
    board[row][col] = 'Q';
    for(int i=0;i<n;i++){
        cout<<board[i]<<endl;
    }

}

int main(){
   f();    
   return 0;
}