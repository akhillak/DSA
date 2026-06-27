#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int ans=INT_MIN;
    void solve(int ind,int count, vector<int>&building, vector<vector<int>>&requests){
        if(ind>=requests.size()){
            bool flag=true;
            for(int &t: building){
                if(t!=0){
                    flag=false;
                    break;
                }
            }
            if(flag){
                ans=max(ans,count);
            }
            return;
        }
        int u=requests[ind][0];
        int v=requests[ind][1];

        building[u]--;
        building[v]++;
        solve(ind+1, count+1, building, requests);

        building[u]++;
        building[v]--;
        solve(ind+1, count, building, requests);

    }
    int maximumRequests(int n, vector<vector<int>>& requests) {
        vector<int>building(n,0);
        solve(0,0,building, requests);
        return ans;
    }
};