#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>>dir={{-1,0},{1,0},{0,1},{0,-1}};
    void solve(vector<vector<int>>& grid, int x,int y, int &non_obstacles, int &ans){
        if(x<0 || y<0 || x>=grid.size() || y>=grid[0].size() || grid[x][y]==-1){
            return;
        }

        if(grid[x][y]==2){
            if(non_obstacles==0){
                ans++;
            }
            return;
        }
        int temp=grid[x][y];
        if(grid[x][y]==0){
            non_obstacles--;
        }

        grid[x][y]=-1;
        for(auto v: dir){
            int new_x=x+v[0];
            int new_y=y+v[1];
            solve(grid, new_x, new_y, non_obstacles, ans);
        }
        
        grid[x][y]=temp;
        non_obstacles++;
    }
    int uniquePathsIII(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();

        int non_obstacles=0;
        int x,y;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==1){
                    x=i;
                    y=j;
                }
                if(grid[i][j]==0){
                    non_obstacles+=1;
                }
            }
        }
        int ans=0;
        solve(grid, x,y, non_obstacles,ans);
        return ans;
    }
};