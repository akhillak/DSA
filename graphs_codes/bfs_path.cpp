#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool bfs(unordered_map<int, vector<int>>&adj, int source, int destination, vector<bool>&visited){
        queue<int>q;
        q.push(source);
        visited[source]=true;
        while(!q.empty()){
            int node=q.front();
            q.pop();
            if(node==destination){
                return true;
            }
            for(auto &it: adj[node]){
                if(!visited[it]){
                    q.push(it);
                    visited[it]=true;
                }
            }
        }
        return false;
    }
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        unordered_map<int, vector<int>>adj;
        vector<bool> visited(n,false);
        for(vector<int> &vec:edges){
            int u=vec[0];
            int v=vec[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        return bfs(adj, source, destination, visited);
    }    
};