#include<bits/stdc++.h>
using namespace std;

void f(int ind,vector<int> &arr,vector<vector<int>> &ans){
    if(ind==arr.size()){
        ans.push_back(arr);
        return;
    }
    for(int i=ind;i<arr.size();i++){
        swap(arr[ind],arr[i]);
        f(ind+1,arr,ans);
        swap(arr[ind],arr[i]);
    }
}

int main(){
vector<vector<int>> ans;
vector<int> arr={1,2,3};
f(0,arr,ans);
for(auto it:ans){
    cout<<"[";
    for(auto i:it){
        cout<<i<<" ";
    }
    cout<<"]"<<endl;
}
}