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
    TreeNode*get(TreeNode*root){
        TreeNode *curr=root->right;
        while(curr!=NULL && curr->left!=NULL){
            curr=curr->left;
        }
        return curr;
    }
    TreeNode* deleteNode(TreeNode* root, int val) {
        if(root==NULL){
            return NULL;
        }
        if(root->val<val){
            root->right=deleteNode(root->right,val);
        }
        else if(root->val>val){
            root->left=deleteNode(root->left,val);
        }
        else{

            if(root->right==NULL){
                TreeNode*tmp=root->left;
                delete(root);
                return tmp;
            }
             if(root->left==NULL){
                TreeNode*tmp=root->right;
                delete(root);
                return tmp;
            }

            TreeNode*succ=get(root);
            root->val=succ->val;
            root->right=deleteNode(root->right,succ->val);

            
        }
   return root; }
};