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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>>result ;
        if(root == NULL){
            return result ;
        }

        queue<TreeNode*>Qn ; 
        Qn.push(root) ;
        bool flag = false ; 

        while(!Qn.empty()){
            int n = Qn.size() ; 
            vector<int>arr(n) ;
            for(int i = 0 ; i < n ; i++){
                TreeNode* node = Qn.front() ; 
                Qn.pop() ;
                int ind = flag ? (n - 1 - i) : i ;
                arr[ind] = node->val ; 
                if(node->left) {
                    Qn.push(node->left) ;
                }
                if(node->right){
                    Qn.push(node->right) ;
                }
            }
            flag = !flag ;
            result.push_back(arr) ;
        }
        return result ; 
    }
};