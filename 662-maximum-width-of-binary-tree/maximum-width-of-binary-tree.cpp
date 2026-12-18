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
    int widthOfBinaryTree(TreeNode* root) {
        if(!root) return 0;
        queue<pair<TreeNode*,int>> q;
        q.push({root,1});
        unsigned long long maxi =1;
        while(!q.empty()){
            unsigned long long len = q.size();
            unsigned long long left=0,right=0;
            for(int i=0;i<len;i++){
                auto item = q.front();
                TreeNode* temp = item.first;
                unsigned long long col = item.second;
                if(len!=1){
                    if(i==0) left=col;
                    if(i==len-1) right=col;
                }
                q.pop();
                if(temp->left) q.push({temp->left,col*2});
                if(temp->right) q.push({temp->right,col*2 + 1});
            }
            maxi= max(maxi,right-left+1);
        }

        return maxi;
    }
};