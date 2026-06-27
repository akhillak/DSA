#include <iostream>

class TreeNode {
public:
    int val;
    TreeNode *left, *right;

    TreeNode(int value) : val(value), left(nullptr), right(nullptr) {}
};

class BST {
public:
    TreeNode* root;

    BST() : root(nullptr) {}

    void insert(int value) {
        root = insert(root, value);
    }

    bool search(int value) {
        return search(root, value);
    }

    void inorder() {
        inorder(root);
        std::cout << std::endl;
    }

private:
    TreeNode* insert(TreeNode* node, int value) {
        if (node == nullptr) {
            return new TreeNode(value);
        }

        if (value < node->val) {
            node->left = insert(node->left, value);
        } else if (value > node->val) {
            node->right = insert(node->right, value);
        }

        return node;
    }

    bool search(TreeNode* node, int value) {
        if (node == nullptr) {
            return false;
        }

        if (value == node->val) {
            return true;
        } else if (value < node->val) {
            return search(node->left, value);
        } else {
            return search(node->right, value);
        }
    }

    void inorder(TreeNode* node) {
        if (node == nullptr) {
            return;
        }

        inorder(node->left);
        std::cout << node->val << " ";
        inorder(node->right);
    }
};

int main() {
    BST bst;

    bst.insert(10);
    bst.insert(5);
    bst.insert(20);
    bst.insert(3);
    bst.insert(7);
    bst.insert(15);
    bst.insert(30);

    std::cout << "Inorder traversal: ";
    bst.inorder();

    std::cout << "Search 15: " << (bst.search(15) ? "Found" : "Not Found") << std::endl;
    std::cout << "Search 100: " << (bst.search(100) ? "Found" : "Not Found") << std::endl;

    return 0;
}
