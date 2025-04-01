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

    vector<vector<int>> results; 

public:
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        vector<int> combination;
        dfs(root, targetSum, combination);
        return results;
    }

    void dfs(TreeNode* current, int targetSum, vector<int>& combination) {
        if (!current) return;

        combination.push_back(current->val);
        if (targetSum == current->val && !current->left && !current->right) {
            results.push_back(combination);
        }
        if (current->left) dfs(current->left, targetSum - current->val, combination);
        if (current->right) dfs(current->right, targetSum - current->val, combination);
        combination.pop_back();
    }

};