#include<bits/stdc++.h>
#include<unordered_set>
using namespace std;    

class Solution {
public:
    void solve(vector<vector<int>>&ans, vector<int>&nums, vector<int>&temp,int i){
        if(temp.size()>=2){
            ans.push_back(temp);
        }
        if(i>=nums.size()){
            return;
        }
        unordered_set<int>st;
        for(int j=i;j<nums.size();j++){
            if((temp.empty() || nums[j]>=temp.back()) && (st.find(nums[j])==st.end())){
                temp.push_back(nums[j]);//take
                solve(ans,nums,temp,j+1);
                temp.pop_back();//remove

                st.insert(nums[j]);
            }
        }
        
    }
    vector<vector<int>> findSubsequences(vector<int>& nums) {
        vector<vector<int>>ans;
        vector<int>temp;
        solve(ans, nums,temp,0);
        return ans;;
    }
};