#include<bits/stdc++.h>
using namespace std;
class Trie {
public:
    struct trieNode {
        bool isEndOfWord;
        trieNode* children[26];
    };

    trieNode * getNode(){
        trieNode* newNode =new trieNode();
        newNode->isEndOfWord=false;
        for(int i=0;i<26;i++){
            newNode->children[i]=NULL;
        }
        return newNode;
    }
    trieNode* root;
    Trie() {
        root=getNode();
    }
    
    void insert(string word) {
        trieNode *crawler=root;
        for(int i=0;i<word.length();i++){
            char ch =word[i];
            int index=ch-'a';
            if(crawler->children[index]==NULL){
                crawler->children[index]=getNode();
            }
            crawler=crawler->children[index];
        }
        crawler->isEndOfWord=true;
    }
    
    bool search(string word) {
        trieNode *crawler=root;
        for(int i=0;i<word.length();i++){
            char ch = word[i];
            int index=ch-'a';
            if(crawler->children[index]==NULL){
                return false;
            }
            crawler=crawler->children[index];
        }
        if(crawler!=NULL && crawler->isEndOfWord==true){
            return true;
        }
        return false;
    }
    
    bool startsWith(string prefix) {
        trieNode *crawler=root;
        int i;
        for(i=0;i<prefix.length();i++){
            char ch =prefix[i];
            int index=ch-'a';
            if(crawler->children[index]==NULL){
                return false;
            }
            crawler=crawler->children[index];
        }
        if(i==prefix.length()){
            return true;
        }
        return false;
    }
};