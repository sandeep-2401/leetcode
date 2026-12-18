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
    

    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        queue<TreeNode*> q;
        q.push(root);
        unordered_map<TreeNode*,TreeNode*> parent;
        while(!q.empty()){
            int len = q.size();
            for(int i=0;i<len;i++){
                TreeNode* r = q.front();
                q.pop();    
                if(r->left) {
                    q.push(r->left);
                    parent[r->left]=r;
                }
                if(r->right){
                    q.push(r->right);
                    parent[r->right]=r;
                } 
            }
        }

        q = {};
        unordered_map<TreeNode *,bool> visited;
        q.push(target);
        visited[target]=true;
        int dist = 0;

        while(!q.empty() && dist<k){
            int len = q.size();

            for(int i=0;i<len;i++){
                TreeNode * temp = q.front();
                q.pop();

                if(temp->left && visited.find(temp->left)==visited.end()){
                    q.push(temp->left);
                    visited[temp->left]=true;
                }

                if(temp-> right && visited.find(temp->right)==visited.end()){
                    q.push(temp->right);
                    visited[temp->right]=true;
                }

                if( parent.find(temp)!= parent.end() && visited.find(parent[temp])==visited.end()){
                    q.push(parent[temp]);
                    visited[parent[temp]]=true;
                }

            }

            dist++;
            
        }

        vector<int> final;
        while(!q.empty()){
            TreeNode * temp = q.front();
            q.pop();
            final.push_back(temp->val);
        }
        return final;
    }
};