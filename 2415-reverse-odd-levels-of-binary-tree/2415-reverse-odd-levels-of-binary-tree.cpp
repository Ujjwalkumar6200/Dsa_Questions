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
    TreeNode* reverseOddLevels(TreeNode* root) {
        if(root==NULL) return root;
        queue<TreeNode*>q;
        q.push(root);
        int cnt = 0;

        while(!q.empty()){
            int size = q.size();
            vector<TreeNode*> nodes;
            for(int i =0;i<size;i++){
                TreeNode* node = q.front();
                q.pop();
                if(cnt%2!=0){
                    nodes.push_back(node);
                }
                if(node->left) q.push(node->left);
                if(node->right) q.push(node->right);
            }int i = 0, j = nodes.size()-1;
             while(i<j){
                TreeNode* n = nodes[i];
                TreeNode* m = nodes[j];
                swap(n->val,m->val);
                i++;
                j--;
            } nodes.clear();
            cnt++;
        } return root;

    }
};