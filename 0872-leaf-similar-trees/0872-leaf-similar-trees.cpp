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
    vector<int> findleaf(TreeNode* root){
        vector <int> result;
        if(root==NULL){
            return result;
        }
        if(root->left==NULL&&root->right==NULL){
            result.push_back(root->val);
            return result;
        }
        vector<int>left=findleaf(root->left);
        vector<int>right=findleaf(root->right);
        
        result.insert(result.end(),left.begin(),left.end());
        result.insert(result.end(),right.begin(),right.end());

        return result;
    }
    bool leafSimilar(TreeNode* root1, TreeNode* root2) {
        vector<int> ans1;
        vector<int> ans2;
        ans1=findleaf(root1);
        ans2=findleaf(root2);

    return ans1==ans2;
    }
};