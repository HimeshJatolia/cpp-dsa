#include<bits/stdc++.h>
using namespace std;

void solve(int i,int j,int n,string s,vector<vector<int>> &m,vector<vector<int>> &check,vector<string> &ans){
    if(i==n-1 && j==n-1){
        ans.push_back(s);
        return;
    }
    check[i][j]=1;
    //down
    if(i+1<n && m[i+1][j]==1 && check[i+1][j]==0){
        solve(i+1,j,n,s+"D",m,check,ans);
    }
    //up
    if(i-1>=0 && m[i-1][j]==1 && check[i-1][j]==0){
        solve(i-1,j,n,s+"U",m,check,ans);
    }
    //right
    if(j+1<n && m[i][j+1]==1 && check[i][j+1]==0){
        solve(i,j+1,n,s+"R",m,check,ans);
    }
    if(j-1>=0 && m[i][j-1]==1 && check[i][j-1]==0){
        solve(i,j-1,n,s+"L",m,check,ans);
    }
    check[i][j]=0;
}

vector<string> findpath(vector<vector<int>> &m,int n,vector<vector<int>> &check){
vector<string> ans;
string s;
if(m[0][0]==1 && m[n-1][n-1]==1){
    solve(0,0,n,s,m,check,ans);
}
return ans;
}

int main(){
    vector<vector<int>> maze={
        {1, 0, 0, 0},
        {1, 1, 0, 1},
        {1, 1, 0, 0},
        {0, 1, 1, 1}
    };
    int n=maze.size();
    vector<int> s(n,0);
    vector<vector<int>> check(n,s);
    vector<string> ans=findpath(maze,n,check);
    for(auto it:ans){
        cout<<it<<endl;
    }
}