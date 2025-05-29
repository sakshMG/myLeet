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
    int sumNumbers(TreeNode* root) {
        return dfs(root, 0);
    }

    int dfs(TreeNode* curr, int val) {
    
        // return 0 for a NULL node
        // if we are checking all the branches
        // the left node does not exists but the right one does for e.g its not a leaf node
        if (!curr) return 0;

        // We add the current node value
        val = (10 * val) + curr->val;
        
        // In the case of a lead node, we have found a value and will return it
        // this sends the number higher up the recursive stack
        if (!curr->left && !curr->right) return val;

        // Explores the left and right paths for each node
        return dfs(curr->left, val) + dfs(curr->right, val);

    }   
};

// reach a NULL node
// reach a node which has leafs 
// reach a lead node 