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
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        map<int,int>mp ; 
        for(int i = 0 ; i < inorder.size() ; i++){
            mp[inorder[i]] = i ; 
        }
        int n = postorder.size() ; 
        TreeNode* root = build(postorder,0,n-1,inorder,0,n-1,mp) ;
        return root ; 
    }

    TreeNode* build(vector<int>&postorder,int poststart,int postend,vector<int>&inorder,int instart,int inend,map<int,int>&mp){
        if(poststart > postend || instart > inend) return NULL ; 

        TreeNode* root = new TreeNode(postorder[postend]) ;
        int inroot = mp[root->val] ;
        int numleft = inroot - instart ; 
        root->left = build(postorder,poststart,poststart+numleft-1,inorder,instart,inroot-1,mp) ;
        root->right = build(postorder,numleft+poststart,postend-1,inorder,inroot+1,inend,mp) ;
        return root; 
    }

};