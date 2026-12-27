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
    map<TreeNode*, pair<int,int>> mp;
    int rob(TreeNode* root) {
        if(!root) return 0;
        int left = rob(root->left);
        int right = rob(root->right);
        mp[root].first = root->val + mp[root->left].second + mp[root->right].second;
        mp[root].second = max(mp[root->left].first, mp[root->left].second) + max(mp[root->right].first, mp[root->right].second);
        return max(mp[root].first, mp[root].second);
    }
};