#include<bits/stdc++.h>
using namespace std;

void solve(int i,int j,int n,string s,vector<vector<int>> &m,vector<vector<int>> &check,vector<string> &ans){
    if(i==n-1 && j==n-1){
        ans.push_back(s);
        return;
    }
    int di[]={1,0,0,-1};
    int dj[]={0,-1,1,0};
    string dir="DLRU";
    for(int indx=0;indx<4;indx++){
        int ni=i+di[indx];
        int nj=j+dj[indx];
        check[i][j]=1;
        if(ni<n && ni>=0 && nj<n && nj>=0 && m[ni][nj]==1 && check[ni][nj]==0){
            solve(ni,nj,n,s+dir[indx],m,check,ans);
        }
        check[i][j]=0;
    }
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