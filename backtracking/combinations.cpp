#include<bits/stdc++.h>
using namespace std;    

class Solution {
public:
    void solve(int ind, int n, int k, vector<vector<int>>&ans,vector<int>&temp){
        if(temp.size()==k || ind>n){
            if(temp.size()==k){
                ans.push_back(temp);
                return;
            }
            return;
        }
        temp.push_back(ind);
        solve(ind+1, n, k, ans,temp);
        temp.pop_back();
        solve(ind+1, n, k ,ans,temp);
    }
    vector<vector<int>> combine(int n, int k) {
        vector<vector<int>>ans;
        vector<int>temp;
        solve(1,n,k,ans,temp);
        return ans;
    }
};