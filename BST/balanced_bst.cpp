#include<bits/stdc++.h>
#include<print_common_nodes.cpp>
using namespace std;  


class Solution {
public:
    pair<bool, int> solve(Node* root) {
        if (root == nullptr) {
            return {true, 0}; // {isBalanced, height}
        }

        auto left = solve(root->left);
        auto right = solve(root->right);

        bool balanced = left.first &&
                        right.first &&
                        abs(left.second - right.second) <= 1;

        int height = max(left.second, right.second) + 1;

        return {balanced, height};
    }

    bool isBalanced(Node* root) {
        return solve(root).first;
    }
};