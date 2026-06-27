#include <bits/stdc++.h>
using namespace std;
class Solution {
  public:
    bool isCyclic(int V, vector<vector<int>> &edges) {
        // code here
        unordered_map<int,vector<int>>adj;
        for(auto &v:edges){
            adj[v[0]].push_back(v[1]);
        }
        vector<int>indegree(V,0);
        for(int i=0;i<V;i++){
            for(auto &neigh: adj[i]){
                indegree[neigh]++;
            }
        }
        
        queue<int>q;
        for(int i=0;i<V;i++){
            if(indegree[i]==0){
                q.push(i);
            }
        }
        int count=0;
        while(!q.empty()){
            int node =q.front();
            q.pop();
            count++;
            for(auto &n:adj[node]){
                indegree[n]--;
                if(indegree[n]==0){
                    q.push(n);
                }
            }
        }
        if(count!=V){
            return true;
        }
        return false;
    }
};