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
    unordered_map<int,int>freq;
    int maxi=0;
    void find(TreeNode*root){

        if(root==NULL){
            return ;
        }
        
        freq[root->val]++;
        maxi=max(maxi,freq[root->val]);
        find(root->left);
        find(root->right);

    }
    vector<int> findMode(TreeNode* root) {
        vector<int>ans;
        find(root);

        for(auto it:freq){
            if(it.second==maxi){
                ans.push_back(it.first);
            }
        }
        return ans;
    }
};