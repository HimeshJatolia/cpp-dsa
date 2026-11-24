#include<bits/stdc++.h>
using namespace std;

void f(int ind,vector<int> &arr,vector<int> &ds,vector<vector<int>> &ans){
    ans.push_back(ds);

    for(int i=ind;i<arr.size();i++){
        if(i>ind && arr[i]==arr[i-1]) continue;
        ds.push_back(arr[i]);
        f(i+1,arr,ds,ans);
        ds.pop_back();
    }
}

int main(){
    vector<vector<int>> ans;
    vector<int> ds;
    vector<int> arr={1,2,2};
    sort(arr.begin(), arr.end());
    f(0,arr,ds,ans);
    for(auto it:ans){
        cout<<"[";
        for(auto fi:it){
            cout<<fi<<",";
        }
        cout<<"]"<<endl;
    }

}