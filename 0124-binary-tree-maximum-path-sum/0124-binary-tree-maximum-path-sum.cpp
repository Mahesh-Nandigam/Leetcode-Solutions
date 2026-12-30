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

int max_sum;

int solve(TreeNode* root){
if(root==NULL) return 0;

int l=solve(root->left);
int r=solve(root->right);

int one_good=max(l,r)+root->val;
int both_good=l+r+root->val;
int no_good=root->val;

max_sum=max({max_sum,one_good,both_good,no_good});

return max(one_good,no_good);


}







    int maxPathSum(TreeNode* root) {
        max_sum=INT_MIN;
        solve(root);
        return max_sum;
    }
};