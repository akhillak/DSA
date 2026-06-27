#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>>dir={{-1,0},{0,1},{1,0},{0,-1}};
    bool find(vector<vector<char>>&board, int i, int j, int ind, string & word){
        if(ind==word.size()){
            return true;
        }
        if(i<0 || j<0 || j>=board[0].size()||i>=board.size() || board[i][j]=='#'){
            return false;
        }
        
        if(board[i][j]!=word[ind]){
            return false;
        }
        char temp=board[i][j];
        board[i][j]='#';

        for(auto &v: dir){
            int new_i=i+v[0];
            int new_j=j+v[1];
            if(find(board, new_i, new_j, ind+1, word)){
                return true;
            }
        }
        board[i][j]=temp;
        return false;
    }
    bool exist(vector<vector<char>>& board, string word) {
        int m=board.size();
        int n=board[0].size();

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(board[i][j]==word[0] && find(board,i,j, 0, word)){
                    return true;
                }
            }
        }
        return false;
    }
};