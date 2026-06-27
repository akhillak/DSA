#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int n;
    int dp[1001];
    int solve(int index, vector<int>&cost){
        if(index>=n){
            return 0;
        }
        if(dp[index]!=-1){
            return dp[index];
        }
        int a=cost[index]+solve(index+1, cost);
        int b=cost[index]+solve(index+2, cost);
        return dp[index]=min(a,b);
    }
    int minCostClimbingStairs(vector<int>& cost) {
        n=cost.size();
        memset(dp, -1, sizeof(dp));
        return min(solve(0, cost), solve(1, cost));
    }
};