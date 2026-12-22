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
     vector <int> ans;
    void put(TreeNode*root){
        if(root==NULL){
            return ;
        }
        ans.push_back(root->val);
        put(root->left);
        put(root->right);
    }
    int findSecondMinimumValue(TreeNode* root) {
        put(root);
        sort(ans.begin(),ans.end());
        int mini=ans[0];

        for(int i=1;i<ans.size();i++){
            
            if(ans[i]>mini){
                return ans[i];
            }
        }
        return -1;
        
    }
};