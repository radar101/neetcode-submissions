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
    bool is(TreeNode* root, int maxi, int mini) {
        if(!root) return true;
        if(root->val <= mini or root->val >= maxi) return false;
        return is(root->left, root->val, mini) and is(root->right, maxi, root->val);
    }

    bool isValidBST(TreeNode* root) {
        return is(root, INT_MAX, INT_MIN);
    }
};
