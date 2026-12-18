/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    bool func(TreeNode* root, int target, vector<TreeNode*> &vec){
        if(root==nullptr) return false;
        vec.push_back(root);
        if(root->val == target) return true;
        
        if(func(root->left,target,vec)) return true;
        if(func(root->right,target,vec)) return true;
        
        vec.pop_back();
        return false;

    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        vector<TreeNode*> a;
        vector<TreeNode*> b;

        a.push_back(root);
        b.push_back(root);

        func(root,p->val,a);
        func(root,q->val,b);

        int ind=0;
        TreeNode* final=root;
        int len = min(a.size(),b.size());
        while(ind<len && a[ind] == b[ind]){
            final = a[ind];
            ind++;
        }

        return final;
    }
};