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
    vector<int>ele ; 
    void level(TreeNode* root){
        if(root == NULL){
            return ; 
        }
        level(root->left) ;
        ele.push_back(root->val) ;
        level(root->right) ;
    }
    int kthSmallest(TreeNode* root, int k) {
        level(root) ;
        sort(ele.begin(),ele.end()) ;
        int ans ; 
        for(int i = 0 ; i < ele.size() ; i++){
            if( i == k - 1 ){
                ans = ele[i] ;
            }
        }
        return ans ; 
    }
};