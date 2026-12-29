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


class BST{
    public :
    stack<TreeNode*>st ; 
    bool reverse = true ;

    BST(TreeNode* root,bool isreverse){
        reverse = isreverse ;
        pushall(root,reverse) ;
    }

    bool hasnext(){
        return !st.empty() ; 
    }

    int next(){
        TreeNode* temp = st.top() ;
        st.pop() ;  
        if(!reverse){
            pushall(temp->right,reverse);
        }
        else{
            pushall(temp->left,reverse) ;
        }
        return temp->val ; 
    }
    
    void pushall(TreeNode* root,bool reverse){
        while(root != NULL){
            if(reverse){
                st.push(root) ;
                root = root->right ; 
            }
            else{
                st.push(root) ;
                root = root->left ; 
            }
        }
    }

};
class Solution {
public:
    bool findTarget(TreeNode* root, int k) {
        if(!root) return 0 ;
        BST l(root,false) ;
        BST r(root,true) ;

        int i = l.next() ; 
        int j = r.next() ; 

        while( i < j ){
            if( i + j == k ) return true ; 
            else if( i + j > k)  j = r.next() ; 
            else i = l.next() ;
        }

        return false ;
    }
};