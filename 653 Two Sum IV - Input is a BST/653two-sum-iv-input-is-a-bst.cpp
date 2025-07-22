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
    bool findTarget(TreeNode* root, int k) {
        unordered_set<int> visited;
        return dfs(root, k, visited);
    }
    
    bool dfs(TreeNode* curr, int val, unordered_set<int>& visited) {
        
        if (!curr) return false;
        
        
        if (visited.find(val - curr->val) != visited.end()) return true;
            
        visited.insert(curr->val);
        
        return dfs(curr->left, val, visited) || dfs(curr->right, val, visited);
        
        
    }
};