#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int snakesAndLadders(vector<vector<int>>& board) {
        int n = board.size();
        int start = 1;
        bool flag = false;

        vector<int> simple(n * n + 1, -1);

        for(int i = n - 1; i >= 0; i--) {
            if(!flag) {
                for(int j = 0; j < n; j++) {
                    if(board[i][j] != -1) {
                        simple[start] = board[i][j];
                    }
                    start++;
                }
            }
            else {
                for(int j = n - 1; j >= 0; j--) {
                    if(board[i][j] != -1) {
                        simple[start] = board[i][j];
                    }
                    start++;     // FIX
                }
            }
            flag = !flag;
        }

        unordered_map<int, vector<int>> adj;

        for(int i = 1; i < n * n; i++) {   // FIX
            for(int j = 1; j <= 6; j++) {
                int next = i + j;

                if(next <= n * n) {
                    if(simple[next] != -1)
                        adj[i].push_back(simple[next]);
                    else
                        adj[i].push_back(next);
                }
            }
        }

        int level = 0;
        vector<int> vis(n * n + 1, 0);

        queue<int> q;
        q.push(1);
        vis[1] = 1;

        while(!q.empty()) {
            int s = q.size();

            while(s--) {
                int x = q.front();
                q.pop();

                if(x == n * n)
                    return level;

                for(int nxt : adj[x]) {
                    if(!vis[nxt]) {
                        vis[nxt] = 1;
                        q.push(nxt);
                    }
                }
            }
            level++;
        }

        return -1;   // FIX
    }
};