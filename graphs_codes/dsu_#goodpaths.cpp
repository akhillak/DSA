#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int>parent;
    vector<int>rank;
    int find(int x){
        if(x==parent[x]){
            return x;
        }
        return parent[x]=find(parent[x]);
    }
    void Union(int x, int y){
        int x_parent=find(x);
        int y_parent=find(y);
        if(x_parent ==y_parent){
            return;
        }
        if(rank[x_parent]>rank[y_parent]){
            parent[y_parent]=x_parent;
        }
        else if(rank[x_parent]<rank[y_parent]){
            parent[x_parent]=y_parent;
        }
        else{
            parent[x_parent]=y_parent;
            rank[y_parent]++;
        }
    }
    int numberOfGoodPaths(vector<int>& vals, vector<vector<int>>& edges) {
        int n=vals.size();
        parent.resize(n);
        rank.resize(n);
        for(int i=0;i<n;i++){
            parent[i]=i;
        }
        unordered_map<int, vector<int>>adj;
        for(auto &edge:edges){
            int u=edge[0];
            int v=edge[1];
            adj[u].push_back(v);
            adj[v].push_back(u);       
        }
        map<int, vector<int>> val_to_nodes;
        for(int i=0;i<n;i++){
            int value=vals[i];
            val_to_nodes[value].push_back(i);
        }
        int ans=n;
        vector<bool>is_active(n, false);
        for(auto &it:val_to_nodes){
            vector<int>nodes=it.second;
            for(int &u :nodes){
                for(int &v:adj[u]){
                    if(is_active[v]){
                        Union(u,v);
                    }
                }
                is_active[u]=true;
            }
            vector<int>tumhare_parents;
            for(int &u:nodes){
                int parent_kaun=find(u);
                tumhare_parents.push_back(parent_kaun);
            }
            sort(tumhare_parents.begin(), tumhare_parents.end());
            int size=tumhare_parents.size();
            for(int j=0;j<size;j++){
                long long count=0;
                int curr_parent=tumhare_parents[j];
                while(j<size && tumhare_parents[j]==curr_parent){
                    count++;
                    j++;
                }
                j--;
                int formula=count*(count-1)/2;
                ans+=formula;
            }
        }
        return ans;
    }
};