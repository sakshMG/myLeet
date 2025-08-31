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
    vector<int> rightSideView(TreeNode* root) {
        vector<int> result; 
        dfs(root, result, 0);
        return result;
    }

    void dfs(TreeNode* curr, vector<int>& result, int level) {

        if (!curr) return;
        if (result.size() == level) result.push_back(curr->val);
        dfs(curr->right, result, level + 1);
        dfs(curr->left, result, level + 1);
        return; 
    }

};