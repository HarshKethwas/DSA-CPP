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
TreeNode* finder(TreeNode* temp,int k){
  if(temp==nullptr||temp->val==k){
      return temp;
  }
   if(k<temp->val){
      return finder(temp->left,k);
   }
return finder(temp->right,k);
}

class Solution {
public:
    TreeNode* searchBST(TreeNode* root, int val) {
        if(root==nullptr){
            return root;
        }
        TreeNode* temp=finder(root,val);
       
        
        return temp;
    }
};