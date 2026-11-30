#include <bits/stdc++.h>
using namespace std;

bool ispal(int i,int indx,string &s){
    while(indx<=i){
        if(s[indx++]!=s[i--]){
            return false;
        }
    }
    return true;
}

void f(int indx,vector<vector<string>> &ans,vector<string> &ds,string &s)
{
    if(indx==s.length()){
        ans.push_back(ds);
        return;
    }
    for(int i=indx;i<s.length();i++){
        if(ispal(i,indx,s)){
            ds.push_back(s.substr(indx,i-indx+1));
            f(i+1,ans,ds,s);
            ds.pop_back();
        }
    }
}



int main()
{
    vector<vector<string>> ans;
    vector<string> ds;
    string s = "aabb";
    f(0,ans,ds,s);
    for(auto it:ans){
        cout<<"[";
        for(auto i:it){
            cout<<i<<" ";
        }
        cout<<"]\n";
    }
}