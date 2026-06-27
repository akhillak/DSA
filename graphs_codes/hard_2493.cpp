#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool isBipartite(unordered_map<int, vector<int>> &adj, int curr, vector<int> &colors, int currColor) {
        colors[curr] = currColor;

        for (int &ngbr : adj[curr]) {
            if (colors[ngbr] == colors[curr]) {
                return false;
            }
            if (colors[ngbr] == -1) {
                if (!isBipartite(adj, ngbr, colors, 1 - currColor)) {
                    return false;
                }
            }
        }
        return true;
    }

    int bfs(unordered_map<int, vector<int>> &adj, int currNode, int n) {
        queue<int> q;
        vector<bool> visited(n + 1, false);
        q.push(currNode);
        visited[currNode] = true;

        int level = 0;
        while (!q.empty()) {
            int size = q.size();
            level++;
            while (size--) {
                int curr = q.front();
                q.pop();

                for (auto &ngbr : adj[curr]) {
                    if (visited[ngbr]) {
                        continue;
                    }
                    q.push(ngbr);
                    visited[ngbr] = true;
                }
            }
        }

        return level;
    }

    int getMaxFromEachComponent(unordered_map<int, vector<int>> &adj, int curr, vector<int> &levels, vector<bool> &visited) {
        int maxGrp = levels[curr];
        visited[curr] = true;

        for (int &ngbr : adj[curr]) {
            if (!visited[ngbr]) {
                maxGrp = max(maxGrp, getMaxFromEachComponent(adj, ngbr, levels, visited));
            }
        }
        return maxGrp;
    }

    int magnificentSets(int n, vector<vector<int>>& edges) {
        unordered_map<int, vector<int>> adj;

        for (auto &edge : edges) {
            int u = edge[0];
            int v = edge[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        // Bipartite check
        vector<int> colors(n + 1, -1);
        for (int node = 1; node <= n; node++) {
            if (colors[node] == -1) {
                if (!isBipartite(adj, node, colors, 1)) {
                    return -1;
                }
            }
        }

        vector<int> levels(n + 1, 0);
        for (int node = 1; node <= n; node++) {
            levels[node] = bfs(adj, node, n);
        }

        int maxGroupEachComponent = 0;
        vector<bool> visited(n + 1, false);
        for (int node = 1; node <= n; node++) {
            if (!visited[node]) {
                maxGroupEachComponent += getMaxFromEachComponent(adj, node, levels, visited);
            }
        }

        return maxGroupEachComponent;
    }
};