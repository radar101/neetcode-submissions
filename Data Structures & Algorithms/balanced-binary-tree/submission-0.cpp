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

class Solution {
public:

    int height(TreeNode* root) {
        if(!root) return 0;
        int l = height(root->left);
        int r = height(root->right);
        return 1 + max(l, r);
    }
    
    bool isBalanced(TreeNode* root) {
        if(!root) return true;
        int leftHeight = height(root->left);
        int rightHeight = height(root->right);
        bool ans = abs(leftHeight - rightHeight) <= 1;
        return ans and isBalanced(root->left) and isBalanced(root->right);
    }
};
