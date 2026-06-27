class Solution {
  public:
    int bfs(vector<vector<bool>>&vis, vector<vector<int>>&moves, vector<int>&knightPos, vector<int>targetPos, int n, int count){
        queue<pair<int,int>>q;
        q.push({knightPos[0],knightPos[1]});
        vis[knightPos[0]][knightPos[1]]=true;
        
        while(!q.empty()){
            int size=q.size(); //level vise traversal
            while(size--){
                auto [x,y]=q.front();
                q.pop();
                if(x==targetPos[0] && y==targetPos[1]){
                    return count;
                }
                for(auto &vec: moves){
                    int new_x=x+vec[0];
                    int new_y=y+vec[1];
                    if(new_x>0 && new_x<=n && new_y>0 && new_y<=n && !vis[new_x][new_y]){
                        vis[new_x][new_y]=true;
                        q.push({new_x, new_y});
                    }
                }
            }
            count++;
        }
        return -1;
    }
    int minStepToReachTarget(vector<int>& knightPos, vector<int>& targetPos, int n) {
        // Code here
        vector<vector<int>>moves={{-2,-1},{-2,1},{-1,-2},{-1,2},{1,-2},{1,2},{2,-1},{2,1}};
        vector<vector<bool>>vis(n+1, vector<bool>(n+1,false));
        int count=0;
        return bfs(vis, moves,knightPos,targetPos,n, count);
    }
};