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
            queue<int>bfs;
            vector<TreeNode*> nodes;
            for(int i =0;i<size;i++){
                TreeNode* node = q.front();
                q.pop();
                if(cnt%2!=0){
                    nodes.push_back(node);
                    bfs.push(node->val);
                }
                if(node->left) q.push(node->left);
                if(node->right) q.push(node->right);
            } while(!nodes.empty()){
                TreeNode* n = nodes.back();
                n->val = bfs.front();
                bfs.pop();
                nodes.pop_back();
            } cnt++;
        } return root;

    }
};