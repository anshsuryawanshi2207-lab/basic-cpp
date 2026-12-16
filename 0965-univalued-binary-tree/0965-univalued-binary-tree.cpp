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
    bool check(TreeNode*l,int & uni){
        if(l==NULL){
            return true;
        }
        if(l->val!=uni){
            return false;
        }
        
        return check(l->right,uni)&& check(l->left,uni);
    }
    bool isUnivalTree(TreeNode* root) {
    if(root==NULL){
        return false;
    }        
        int uni=root->val;
    bool ans=check(root,uni);
    return ans;
    }
};