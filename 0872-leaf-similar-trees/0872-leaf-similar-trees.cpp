class Solution {
public:
    void dfs(TreeNode* root, vector<int>& v) {

        if(root == NULL) return;

        if(root->left == NULL && root->right == NULL) {
            v.push_back(root->val);
            return;
        }

        dfs(root->left, v);
        dfs(root->right, v);
    }

    bool leafSimilar(TreeNode* root1, TreeNode* root2) {
        if(root1 == NULL || root2 == NULL) return false;

        vector<int> v1, v2;

        dfs(root1, v1);
        dfs(root2, v2);

        return v1 == v2;
    }
};