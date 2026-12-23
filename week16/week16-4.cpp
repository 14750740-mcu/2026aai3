//week16-4.cpp 226. Invert Binary Tree
class Solution {
public:
    TreeNode* invertTree(TreeNode* root) {
        if (root == nullptr) return nullptr;//要記得「終止條件 Terminal Condition」

        TreeNode * left = invertTree( root->left ); // 「函式呼叫函式」
        TreeNode * right = invertTree( root->right ); //「函式呼叫函式」
        root->left = right;
        root->right = left;
        return root;
    }
};

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
