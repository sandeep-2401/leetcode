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
    vector<TreeNode*> vec;
public:
    void func(TreeNode* root){
        if(root==nullptr) return;
        vec.push_back(root);
        func(root->left);
        func(root->right);
    }

    void flatten(TreeNode* root) {
        if(root == nullptr) return;
        func(root);
        int l = vec.size();

        for(int i=0;i<l-1;i++){
            vec[i]->right = vec[i+1];
            vec[i]->left = nullptr;
        }

        vec[l-1]->right = nullptr;
        vec[l-1]->left = nullptr;  

    }

};