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

    int heightValid(TreeNode* root, int height) {

        if (!root) return 0;

        int left = heightValid(root->left, height++);
        if (left == -1) return -1;
        int right = heightValid(root->right, height++);
        if (right == -1) return -1;

        return (abs(left - right) == 1 || left - right == 0) ? max(left, right) + 1 : -1;

    }
    bool isBalanced(TreeNode* root) {
        return heightValid(root, 0) != -1;        
    }
};