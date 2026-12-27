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
    TreeNode* remove(TreeNode* par, TreeNode* root, int target) {
        if (!root) return root;
        TreeNode* left = remove(root, root->left, target);
        TreeNode* right = remove(root, root->right, target);
        if (left == NULL and right == NULL and root->val == target) {
            if(par == NULL) return par;
            if(par->left == root) {
                par->left = NULL;
            } else {
                par->right = NULL;
            }
            return NULL;
        }
        return root;
    }

    TreeNode* removeLeafNodes(TreeNode* root, int target) {
        return remove(NULL, root, target);
    }
};