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
    vector<int> ans;
    void push(TreeNode* root){
        if(root==NULL)
        return ;
        ans.push_back(root->val);
        push(root->left);
        push(root->right);

    }
    int kthSmallest(TreeNode* root, int k) {
     push(root);

     sort(ans.begin(),ans.end()); 
     for(int i=0;i<ans.size();i++){
        if(i==k-1){
            return ans[i];
        }
     }  
     return ans[0];
    }
};