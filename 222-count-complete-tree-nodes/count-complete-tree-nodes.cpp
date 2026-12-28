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
    int left(TreeNode* root){
        if (root == nullptr) return 0;

        int height = 0;
        while(root){
            root=root->left;
            height++;
        }

        return height;
    }

    int right(TreeNode* root){
        if (root == nullptr) return 0;

        int height = 0;
        while(root){
            root=root->right;
            height++;
        }

        return height;
    }

    int countNodes(TreeNode* root) {
        if(root==nullptr) return 0;

        int l = left(root->left);
        int r = right(root->right);

        if(l==r) return (1 << l+1) - 1;

        return 1 + countNodes(root->left) + countNodes(root->right);
    }

};