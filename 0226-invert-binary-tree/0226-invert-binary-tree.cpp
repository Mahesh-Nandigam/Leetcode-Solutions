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


 void invert_Tree(TreeNode* root){

    if(root==NULL)
    return ;
    TreeNode* left=root->left;
    TreeNode* right=root->right;
    root->left=right;
    root->right=left;
    invert_Tree(root->left);
    invert_Tree(root->right);

 }


class Solution {
public:
    TreeNode* invertTree(TreeNode* root) {
        invert_Tree(root);
        return root;
    }
};