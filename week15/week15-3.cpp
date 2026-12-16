// week15-3.cpp 104. Maximum Depth of Binary Tree

class Solution {
public:
    int maxDepth(TreeNode* root) {
        //全部都沒有,深度是0層
        if (root==nullptr)return 0;
        // 沒有「左邊腳腳、右邊腳腳」深度是1層
        if (root->left==nullptr && root->right==nullptr) return 1;
        int left = maxDepth(root->left),right=maxDepth(root->right);
        return max(left, right) + 1;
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
