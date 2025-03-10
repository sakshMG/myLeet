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
    int diameterOfBinaryTree(TreeNode* root) {
        if (!root) return 0;

        int res = 0;
        heightTree(root, res);
        return res;
    }

private: 

    int heightTree(TreeNode* root, int& res) {

        if (!root) return 0; 

        int left = heightTree(root->left, res);
        int right = heightTree(root->right, res);

        res = max(left + right, res);

        return max(left, right) + 1;


    }
};