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
    TreeNode* solve(vector <int> & inorder,vector<int>&postorder,unordered_map<int,int>&mp,int&pi,int start,int end)
    {
        if(start>end){
            return NULL;
        }
        int element=postorder[pi];
        pi--;
        TreeNode* root= new TreeNode(element);
        int pos=mp[element];
        root->right=solve(inorder,postorder,mp,pi,pos+1,end);
        root->left=solve(inorder,postorder,mp,pi,start,pos-1);

        return root;
    }
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        unordered_map<int,int> mp;
        for(int i=0;i<inorder.size();i++){
            mp[inorder[i]]=i;
        }

        int pi=postorder.size()-1;
        return solve(inorder,postorder,mp,pi,0,inorder.size()-1);

    }
};