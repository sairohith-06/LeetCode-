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
    TreeNode* frst ;
    TreeNode* prev ;
    TreeNode* middle ;
    TreeNode* last ; 
    void inorder(TreeNode* root)
    {
        if(root == NULL) return ; 

        inorder(root->left) ;

        if(prev != NULL && root->val < prev->val){
            if(frst == NULL){
                frst = prev ; 
                middle = root ; 
            }
            else{
                last = root; 
            }
        }

        prev = root ;
        inorder(root->right) ;
    }
    void recoverTree(TreeNode* root) {
        frst = middle = last = NULL ;

        prev = new TreeNode(INT_MIN) ;

        inorder(root) ;

        if(frst && last) swap(frst->val,last->val);
        else if(frst && middle) swap(frst->val,middle->val) ;
        
    }
};