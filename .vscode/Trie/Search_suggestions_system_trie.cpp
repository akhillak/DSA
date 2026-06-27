#include<bits/stdc++.h>
using namespace std; 

struct TrieNode {
    TrieNode *children[26] = {NULL};
    bool endOfWord = false;
};

class Solution {
public:
    void insertion(TrieNode *trie, const string &word) {
        for (char ch : word) {
            int index = ch - 'a';
            if (!trie->children[index]) {
                trie->children[index] = new TrieNode;
            }
            trie = trie->children[index];
        }
        trie->endOfWord = true;
    }

    vector<string> search(TrieNode *trie, const string &prefix) {
        vector<string> result;
        for (char ch : prefix) {
            int index = ch - 'a';
            if (!trie->children[index]) {
                return result;
            }
            trie = trie->children[index];
        }
        dfs(trie, prefix, result);
        return result;
    }

    void dfs(TrieNode *trie, string prefix, vector<string> &result) {
        if (result.size() == 3) {
            return;
        }
        if (trie->endOfWord) {
            result.push_back(prefix);
        }
        for (int i = 0; i < 26; ++i) {
            if (trie->children[i]) {
                dfs(trie->children[i], prefix + (char)(i + 'a'), result);
            }
        }
    }

    vector<vector<string>> suggestedProducts(vector<string>& products, const string& searchWord) {
        TrieNode *trie = new TrieNode;
        for (const string &product : products) {
            insertion(trie, product);
        }
        vector<vector<string>> ans;
        string prefix;
        for (char c : searchWord) {
            prefix += c;
            ans.push_back(search(trie, prefix));
        }
        return ans;
    }
};