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
    TreeNode* insertIntoBST(TreeNode* root, int val) {
        TreeNode* par = root;
        TreeNode* cur = root;
        TreeNode* node = new TreeNode(val);
        if(!root) {
            root = node;
            return root;
        }

        while(cur) {
            par = cur;
            if(cur->val > val) {
                cur = cur->left;
            } else {
                cur = cur->right;
            }
        }
        // if(!par->left and !par->right) {
        if(val > par->val) {
            par->right = node;
        } else 
            par->left = node;
        // }
        return root;
    }
};