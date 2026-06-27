#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int secondMinimum(int n, vector<vector<int>>& edges, int time, int change) {
        unordered_map<int, vector<int>> adj;
        for(auto &it: edges){
            int u = it[0];
            int v = it[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        
        vector<int> min1(n + 1, INT_MAX), min2(n + 1, INT_MAX);
        priority_queue<pair<int, int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
        pq.push({0, 1});
        min1[1] = 0;

        while(!pq.empty()) {
            auto [time_passed, node] = pq.top();
            pq.pop();
            
            if(node == n && min2[n] != INT_MAX) {
                return min2[n];
            }

            int signal = (time_passed / change) % 2;
            if(signal == 1) {
                time_passed += (change - (time_passed % change));
            }

            for(auto &v: adj[node]){
                int new_time = time_passed + time;
                if(new_time < min1[v]) {
                    min2[v] = min1[v];
                    min1[v] = new_time;
                    pq.push({new_time, v});
                } else if(new_time > min1[v] && new_time < min2[v]) {
                    min2[v] = new_time;
                    pq.push({new_time, v});
                }
            }
        }
        return -1;
    }
};