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
    int cnt = 0;
    int good(TreeNode* root, int maxi) {
        if(!root) return 0;
        if(root->val >= maxi) {
            cnt++;
        }
        return good(root->left, max(root->val, maxi)) + good(root->right, max(root->val, maxi)); 
    }
    int goodNodes(TreeNode* root) {
         good(root, root->val);
         return cnt;
    }
};
