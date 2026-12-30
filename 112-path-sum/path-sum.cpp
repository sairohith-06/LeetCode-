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
    bool is(TreeNode* root , int t,int sum ){
        if(root == NULL){
            return false  ; 
        }   
        sum += root->val ;

        if(root->left == NULL && root->right == NULL){
            return sum == t ; 
        }

        if( is(root->left,t,sum) ){
            return true ;
        }
        if(is(root->right,t,sum)){
            return true ; 
        }
        return false ;
    }
    bool hasPathSum(TreeNode* root, int targetSum) {
        return is(root,targetSum,0) ;
    }
};