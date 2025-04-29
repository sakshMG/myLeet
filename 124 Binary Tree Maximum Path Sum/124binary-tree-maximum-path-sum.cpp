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

    int maxSum = INT_MIN;
public:
    int maxPathSum(TreeNode* root) {
        maxPath(root);
        return maxSum;
    }

    int maxPath(TreeNode* root) {
        if (!root) return 0;
        int l = max(maxPath(root->left), 0);
        int r = max(maxPath(root->right), 0);
        maxSum = max(maxSum, l + r + root->val);
        return root->val + max(l, r);
    }
};