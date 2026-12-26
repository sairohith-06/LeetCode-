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
    int ans = INT_MAX ; 
    vector<int>q  ;
    void md(TreeNode* root){
        if(root == NULL){
            return ; 
        }
        md(root->left) ;
        q.push_back(root->val) ;
        md(root->right) ; 

    }
    int minDiffInBST(TreeNode* root) {
        md(root) ;
        int n = q.size() ; 
        for(int i = 0 ; i < n - 1 ; i++){
            ans = min(ans,abs(q[i+1] - q[i])) ;
        }
        return ans ;
    }
    
};