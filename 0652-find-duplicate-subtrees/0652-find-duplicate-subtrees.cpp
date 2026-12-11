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

vector<TreeNode*> ans;

   string dfs(TreeNode* root, map<string,int>&m){
    if(root==NULL)  return "null";
    string  s=to_string(root->val)+ "," + dfs(root->left,m)+ "," + dfs(root->right,m);
    if(m[s]==1)
     ans.push_back(root);

    m[s]++;
     return s;
    }


    vector<TreeNode*> findDuplicateSubtrees(TreeNode* root) {
        map<string,int>m;
        dfs(root,m);
        return ans;
    }
};