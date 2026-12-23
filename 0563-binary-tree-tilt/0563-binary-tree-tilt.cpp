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
    int sum=0;
    int find(TreeNode*root){
        if(root==NULL){
            return 0;
        }
        
        int lh=find(root->left);
        int rh=find(root->right);
        sum+=abs(lh-rh);
        return root->val+lh+rh;

    }
    int findTilt(TreeNode* root) {
        
        find(root);
        return sum;
    }
};