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
    bool ans = true ;
    void isvalid(TreeNode* root,long long mini,long long maxi){
    if(root == NULL){
        return ;
    }
    if(root->val <= mini || root->val >=maxi){
        ans = false ; 
        return ; 
    }
    isvalid(root->left,mini,root->val) ;
    isvalid(root->right,root->val,maxi) ;
    }
    bool isValidBST(TreeNode* root) {
        isvalid(root,LLONG_MIN,LLONG_MAX) ;
        return ans ; 
    }
};