
#include<bits/stdc++.h>
using namespace std;

struct TrieNode{
    char digit;
    TrieNode* children[10];
};


class Solution {
public:
    TrieNode* getTrieNode(){
        TrieNode* node= new TrieNode();
        for(int i=0;i<10;i++){
            node->children[i]=nullptr;
        }
        return node;
    }
    void insert(int num, TrieNode* root){
        TrieNode* crawl=root;
        string str=to_string(num);
        for(char ch: str){
            int i=ch-'0';
            if(!crawl->children[i]){
                crawl->children[i]=getTrieNode();
            }
            crawl=crawl->children[i];
        }
    }
    //returns the length of the longest prefix;
    int search(int num, TrieNode* root){
        TrieNode* crawl=root;
        string str=to_string(num);
        int l=0;
        for(char ch: str){
            int i=ch-'0';
            if(crawl->children[i]){
                l++;
                crawl= crawl->children[i];
            }
            else{
                break;
            }
        }
        return l;
    }
    int longestCommonPrefix(vector<int>& arr1, vector<int>& arr2) {
        TrieNode* root= getTrieNode();
        for(int it:arr1){
            insert(it, root);
        }
        int ans=0;
        for(int it:arr2){
            ans=max(ans, search(it, root));
        }
        return ans;
    }
};