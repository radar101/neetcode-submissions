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

class Codec {
public:

    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        string ans = "";
        if(!root) {
            return "NULL";
        }
        queue<TreeNode*> q;
        q.push(root);
        while(!q.empty()) {
            vector<string> temp;
            int n = q.size();
            for(int i=0;i<n;i++) {
                TreeNode* front = q.front();
                q.pop();
                temp.push_back(!front ? "NULL" : to_string(front->val));
                if(nullptr != front) {
                    q.push(front->left ? front->left : nullptr);
                    q.push(front->right ? front->right : nullptr);
                }
            }
            bool isAllNULL = true;
            for(auto it : temp) {
                if(it != "NULL") {
                    isAllNULL = false;
                    break;
                }
            }
            
            if(!isAllNULL) {
                for(auto it : temp) {
                    ans += it;
                    ans.push_back('+');
                }
            } else {
                break;
            }
        }
        ans.pop_back();
        return ans;
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {

        queue<TreeNode*> q;
        vector<string> v;
        stringstream ss(data);
        for (string t; getline(ss, t, '+'); ) v.push_back(t);
        
        int i = 0;
        if(v[i] == "NULL") return NULL;
        TreeNode* root = new TreeNode(stoi(v[i]));
        q.push(root);
        i++;
        while(i < v.size() and !q.empty()) {
            TreeNode* front = q.front();
            q.pop();
            if(v[i] != "NULL") {
                TreeNode* left = new TreeNode(stoi(v[i]));
                front->left = left;
                q.push(left);
            } else {
                front->left = NULL;
            }
            i++;
            if(i < v.size()) {
                if(v[i] != "NULL") {
                    TreeNode* right = new TreeNode(stoi(v[i]));
                    front->right = right;
                    q.push(right);
                } else {
                    front->right = NULL;
                }
            }
            i++;
        }
        return root;
    }
};
