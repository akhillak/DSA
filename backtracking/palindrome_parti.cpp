#include<bits/stdc++.h>
using namespace std;    

class Solution {
public:
    bool ispalindrome(string s, int i, int j){
        while(i<j){
            if(s[i]!=s[j]){
                return false;
            }
            i++;
            j--;
        }
        return true;
    }
    void solve(string s, vector<vector<string>> &ans, vector<string>&temp, int i){
        if(i>=s.size()){
            ans.push_back(temp);
            return;
        }
        for(int j=i;j<s.size(); j++){
            if(ispalindrome(s,i,j)){
                temp.push_back(s.substr(i, j-i+1));
                solve(s,ans,temp,j+1);
                temp.pop_back();
            }
        }
    }
    vector<vector<string>> partition(string s) {
         vector<vector<string>>ans;
         vector<string>temp;
         solve(s, ans, temp,0);
         return ans;
    }
};