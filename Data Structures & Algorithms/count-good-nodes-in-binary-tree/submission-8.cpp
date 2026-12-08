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
    void gnodes(TreeNode*root,int big,int &ans){
        if(root==nullptr) return;
        if(root->val>=big) ans++;
        big=max(root->val,big);
        gnodes(root->left,big,ans);
        gnodes(root->right,big,ans);
    }
    int goodNodes(TreeNode* root) {
        int ans=0;
        gnodes(root,root->val,ans);
        return ans;
    }
};
