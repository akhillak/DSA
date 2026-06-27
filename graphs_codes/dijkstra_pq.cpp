#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int countPaths(int n, vector<vector<int>>& roads) {
        unordered_map<int, vector<pair<int,int>>> adj;
        for(const auto it : roads){
            adj[it[0]].push_back({it[1] , it[2]}); // undirected graph so consider it from both sides/node
            adj[it[1]].push_back({it[0] , it[2]}); // {node, distance}
        }
        priority_queue<pair<long long, int> , vector<pair<long long, int>>, greater<pair<long long,int>>> pq;
        pq.push({0,0});
        vector<long long> dist(n , LLONG_MAX);
        dist[0] = 0;
        vector<int> ways(n , 0);
        ways[0] = 1;

        int mod = (int)(1e9 + 7); // Since the answer may be large, return it modulo 109 + 7

        while(!pq.empty()){
            auto [dis, node]=pq.top();
            pq.pop();
            if(dis>dist[node])continue;
            for(const auto it : adj[node]){
                long long adjNode = it.first;
                long long edW = it.second;
                long long newDist= dis+edW;
                // this is the first time we are coming with this short distance
                if(newDist < dist[adjNode]){
                    dist[adjNode] = newDist;
                    pq.push({newDist , adjNode});
                    ways[adjNode] = ways[node]%mod;
                }
                // when you get same shortest distance you already got before
                else if(newDist == dist[adjNode]){
                    ways[adjNode] = (ways[adjNode] + ways[node]) % mod;
                }
            }
        }
        return ways[n-1]%mod;
    }
};

class Solution {
  public:
    vector<int> dijkstra(int V, vector<vector<int>> &edges, int src) {
        // Code here
        unordered_map<int,vector<pair<int,int>>>adj;
        for(auto &t:edges){
            adj[t[0]].push_back({t[1], t[2]});
            adj[t[1]].push_back({t[0],t[2]});
        }
        vector<int>ans(V, INT_MAX);
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>>pq;
        ans[src]=0;
        pq.push({0,src});
        
        while(!pq.empty()){
            auto [d,node]=pq.top();
            pq.pop();
            
            if(d>ans[node]){
                continue;
            }
            for(auto &[nbr, w]:adj[node]){
                
                int prev=ans[nbr];
                int curr=d+w;
                
                if(curr<prev){
                    pq.push({curr, nbr});
                    ans[nbr]=curr;
                }
            }
        }
        return ans;
    }
};