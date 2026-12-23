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
    int ans = 0 ; 
    void subtree(TreeNode* root,vector<int>&subt){
        if(root == NULL){
            return  ;
        }
        subtree(root->left,subt) ;
        subt.push_back(root->val) ;
        subtree(root->right,subt) ;
    }
    void solution(TreeNode* root){
        if(root == NULL){
            return ; 
        }
        int x = root->val ; 
        vector<int>subt ; 
        subtree(root,subt) ;
        int m = *max_element(subt.begin(),subt.end()) ;
        if( m == x){
            ans++ ; 
        }
        solution(root->left) ;
        solution(root->right) ;
    }
    int countDominantNodes(TreeNode* root) {
        if(root == NULL){
            return 0 ; 
        }
        solution(root) ;
        return ans ; 
    }
};