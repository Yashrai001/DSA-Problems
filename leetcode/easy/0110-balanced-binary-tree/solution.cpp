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
   int Height(TreeNode* root){
            if(root==nullptr){
                return 0;
            }
            int left=Height(root->left);
            int right=Height(root->right);
            return 1+max(left,right);
        }
    bool isBalanced(TreeNode* root) {
      
        if(root==nullptr){
            return true;
        }
        int left=Height(root->left);
        int right=Height(root->right);
        int height=abs(left-right);
        if(height>1){
            return false;
        }
       return isBalanced(root->left) && isBalanced(root->right);
    }
};