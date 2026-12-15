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
    bool cond;
    int func(TreeNode* root){
        if(root==nullptr) return 0;

        int left = func(root->left);
        int right = func(root->right);

        if(abs(left-right)>1) cond = false;
        return 1 + max(left,right);
    }

    bool isBalanced(TreeNode* root) {
        cond = true;
        func(root);
        return cond;
    }
};