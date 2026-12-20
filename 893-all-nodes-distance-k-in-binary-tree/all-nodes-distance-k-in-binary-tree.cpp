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
    void makeparents(TreeNode* root,unordered_map<TreeNode*,TreeNode*>&mp){
        queue<TreeNode*>q ; 
        q.push(root) ;
        while(!q.empty()){
            TreeNode* curr = q.front() ; 
            q.pop() ; 
            if(curr->left){
                q.push(curr->left) ;
                mp[curr->left] = curr ; 
            }
            if(curr->right){
                q.push(curr->right) ;
                mp[curr->right] = curr ; 
            }
        }
    }
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        unordered_map<TreeNode*,TreeNode*>mp ; 
        makeparents(root,mp) ;

        unordered_map<TreeNode*,bool>hash ;
        hash[target] = true ; 
        queue<TreeNode*>q  ;
        q.push(target) ;
        int dis = 0 ; 
        while(!q.empty()){
            int size = q.size() ; 
            if(dis++ == k){
                break ; 
            }
            for(int i = 0 ; i < size ; i++){
                TreeNode* curr = q.front() ; 
                q.pop() ; 
                if(curr->left && !hash[curr->left]){
                    q.push(curr->left) ;
                    hash[curr->left] = true ; 
                }
                if(curr->right && !hash[curr->right]){
                    q.push(curr->right) ;
                    hash[curr->right] = true ; 
                }
                if(mp[curr] && !hash[mp[curr]]){
                    q.push(mp[curr]) ;
                    hash[mp[curr]] = true ; 
                }
            }
        }
        vector<int>ans ; 
        while(!q.empty()){
            TreeNode * curr = q.front() ; 
            q.pop() ;
            ans.push_back(curr->val) ;
        }
        return ans ; 
    }
};