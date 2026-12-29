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
    TreeNode* func(vector<int>& inorder,int instart,int inend,
                   vector<int>& postorder,int pstart, int pend, map<int,int> &mp){

                    if(instart>inend || pstart>pend) return nullptr;

                    TreeNode* root = new TreeNode(postorder[pend]);

                    int proot = mp[postorder[pend]];
                    int leftcnt = proot-instart;

                    root->left = func(inorder,instart,proot-1,
                                      postorder,pstart,pstart+leftcnt-1,mp);
                    root->right = func(inorder,proot+1,inend,
                                      postorder,pstart+leftcnt,pend-1,mp);

                    return root;
    }

    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        map<int,int> mp;

        for(int i=0;i<inorder.size();i++){
            mp[inorder[i]]=i;
        }

        TreeNode* root = func(inorder,0,inorder.size()-1,
                              postorder,0,postorder.size()-1,mp);

        return root;

    }
};