
#include<bits/stdc++.h>// For INT_MAX
using namespace std;

class Solution {
public:
    // Function to find the shortest distance of all the vertices
    // from the source vertex S.
    vector<int> dijkstra(int V, vector<vector<int>> adj[], int S) {
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
        vector<int> result(V, INT_MAX);

        result[S] = 0;
        pq.push({0, S});

        while (!pq.empty()) {
            int d = pq.top().first;
            int node = pq.top().second;
            pq.pop();

            for (auto &vec : adj[node]) {
                int adjNode = vec[0];
                int dist = vec[1];

                if (d + dist < result[adjNode]) {
                    result[adjNode] = d + dist;
                    pq.push({d + dist, adjNode});
                }
            }
        }

        return result;
    }
    vector<int> dijkstra_with_set(int V, vector<vector<int>>adj[], int S){
        set<pair<int, int>> st;
        vector<int> ans(V, INT_MAX);
        ans[S]=0;
        st.insert({0, S});
        while(!st.empty()){
            auto &it =*st.begin();
            int d=it.first;
            int node=it.second;
            st.erase(it);
            for(auto &vec: adj[node]){
                int adjnode=vec[0];
                int dist=vec[1];
                if(d+dist<ans[adjnode]){
                    if(ans[adjnode]!=INT_MAX){
                        st.erase({ans[adjnode], adjnode});
                    }
                    ans[adjnode]=d+dist;
                    st.insert({d+dist, adjnode});
                }
            }
        }
        return ans;
    }
};
