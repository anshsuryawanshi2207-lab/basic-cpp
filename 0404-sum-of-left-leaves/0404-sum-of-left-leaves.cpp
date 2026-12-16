
class Solution {
public:

    int findsum(TreeNode* root, bool isLeft) {

        if (root == NULL)
            return 0;

        if (root->left == NULL && root->right == NULL) {
            if (isLeft)
                return root->val;

            return 0;
        }

        int ls = findsum(root->left, true);
        int rs = findsum(root->right, false);

        return ls + rs;
    }

    int sumOfLeftLeaves(TreeNode* root) {
        return findsum(root, false);
    }
};
