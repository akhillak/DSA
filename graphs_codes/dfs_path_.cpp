#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool dfs(int source, unordered_map<int, vector<int>>&adj,int destination, vector<bool>&visited){
        if(source==destination){
            return true;
        }
        if(visited[source]==true){
            return false;
        }
        visited[source]=true;
        for(auto &node: adj[source]){
            if(dfs(node, adj, destination, visited)==true){
                return true;
            }
        }
        return false;
    }
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        unordered_map<int,vector<int>>adj;
        vector<bool>visited(n, false);
        for(vector<int>& edge: edges){
            int u=edge[0];
            int v=edge[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        return dfs(source, adj, destination, visited);
    }
};