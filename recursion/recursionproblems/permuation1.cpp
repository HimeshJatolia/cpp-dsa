//approch 1
#include<bits/stdc++.h>
using namespace std;

void f(int ind,vector<int> &arr,vector<int> &ds,vector<vector<int>> &ans,int used[]){
if(ind==arr.size()){
    ans.push_back(ds);
    return;
}
for(int i=0;i<arr.size();i++){
    if(used[i]) continue;
    ds.push_back(arr[i]);
    used[i]=1;
    f(ind+1,arr,ds,ans,used);
    ds.pop_back();
    used[i]=0;
}

}

int main(){
    vector<vector<int>> ans;
    vector<int> ds;
    vector<int> arr={1,2,3};
    int used[3]={0};
    f(0,arr,ds,ans,used);
    for(auto it:ans){
        cout<<"[";
        for(auto i:it){
            cout<<i<<" ";
        }
        cout<<"]"<<endl;

    }
}