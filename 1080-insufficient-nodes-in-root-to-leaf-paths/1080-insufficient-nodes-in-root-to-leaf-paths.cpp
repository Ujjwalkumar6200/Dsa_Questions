
class Solution {
public:
    TreeNode* sufficientSubset(TreeNode* root, int limit) {
        if(root == NULL) return NULL;

        if(root->left == NULL && root->right == NULL) {
            return (root->val < limit) ? NULL : root;
        }

        limit -= root->val;

        root->left = sufficientSubset(root->left, limit);
        root->right = sufficientSubset(root->right, limit);


        if(root->left == NULL && root->right == NULL) {
            return NULL;
        }

        return root;
    }
};
